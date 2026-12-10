#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <fcntl.h>
#include <unistd.h>
#include <linux/input.h>
#include "keynames.h"
#include <linux/input-event-codes.h>
#include <errno.h>

#define MAX_ENTRIES 4096
#define RENDER_BUF_SIZE (1 << 16) /* 64 KB */

static char *entries[MAX_ENTRIES];
static size_t entry_count = 0;
static char render_buf[RENDER_BUF_SIZE];

void print_key(unsigned int code)
{
    const char *name = key_name(code);
    if (name)
    {
        printf("%s", name);
    }
    else
    {
        printf("UNKNOWN_KEY(%u)", code);
    }
}

/* add a key name as a new entry */
void push_entry(const char *name)
{
    if (entry_count >= MAX_ENTRIES)
    {
        return; /* full, just ignore it */
    }

    entries[entry_count] = strdup(name);
    if (entries[entry_count] == NULL)
    {
        perror("strdup");
        return;
    }
    entry_count++;
}

/* drop the last entry (backspace) */
void pop_entry(void)
{
    if (entry_count == 0)
    {
        return;
    }

    entry_count--;
    free(entries[entry_count]);
    entries[entry_count] = NULL;
}

/*
 * flatten all entries into render_buf, one per line.
 * returns the length in bytes.
 */
size_t render_entries(void)
{
    size_t offset = 0;

    for (size_t i = 0; i < entry_count; i++)
    {
        int written = snprintf(render_buf + offset, RENDER_BUF_SIZE - offset,
                               "%s\n", entries[i]);

        if (written < 0 || (size_t)written >= RENDER_BUF_SIZE - offset)
        {
            break; /* buffer full, stop here */
        }

        offset += (size_t)written;
    }

    return offset;
}

/*
 * rewrite the whole file from entries[]:
 * truncate, seek to start, write. works for both
 * shorter (backspace) and longer (new key) content.
 */
void sync_to_file(int fd)
{
    size_t len = render_entries();

    if (ftruncate(fd, 0) == -1)
    {
        perror("ftruncate");
        return;
    }
    if (lseek(fd, 0, SEEK_SET) == -1)
    {
        perror("lseek");
        return;
    }
    if (write(fd, render_buf, len) == -1)
    {
        perror("write");
        return;
    }
}

int main(int argc, char const *argv[])
{
    if (argc != 3)
    {
        printf("Usage: %s </path/to/eventfd> </path/to/outputfile>\n", argv[0]);
        exit(EXIT_FAILURE);
    }

    int fd = open(argv[1], O_RDONLY, 0); // open input fd
    if (fd < 0)
    {
        perror("open");
        exit(EXIT_FAILURE);
    }

    int out_fd = open(argv[2], O_WRONLY | O_CREAT, 0644); // open output fd
    if (out_fd < 0)
    {
        perror("open outputfile");
        exit(EXIT_FAILURE);
    }

    struct input_event ie; // buffer for incoming events
                           /*
                               // Source - https://stackoverflow.com/q/16695432
                               // Posted by SP5RFD, modified by community. See post 'Timeline' for change history
                               // Retrieved 2026-12-10, License - CC BY-SA 3.0
                       
                           struct input_event {
                               struct timeval time;  // timestamp (seconds + microseconds)
                               __u16 type;           // event class (EV_*)
                               __u16 code;           // specific event within the class
                               __s32 value;          // meaning depends on type/code
                           };
                       
                           */
    while (1)
    {
        if (read(fd, &ie, sizeof(ie)) == -1)
        {
            perror("read");
            exit(EXIT_FAILURE);
        }

        // only EV_KEY events
        if (ie.type == 1)
        {
            // ie.code  = which key
            // ie.value = 1 (pressed), 0 (released), 2 (repeat)

            if (ie.value == 1) // key press only
            {
                print_key(ie.code); // code, not value
                fflush(stdout);

                if (ie.code == KEY_BACKSPACE)
                {
                    pop_entry();
                }
                else
                {
                    const char *name = key_name(ie.code);
                    push_entry(name ? name : "UNKNOWN_KEY");
                }

                sync_to_file(out_fd);
            }
        }
    }

    close(out_fd);
    close(fd);
    return 0;
}