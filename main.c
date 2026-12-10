#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>
#include <linux/input.h>
#include "keynames.h"
#include <linux/input-event-codes.h>
#include <errno.h>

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
int main(int argc, char const *argv[])
{
    if (argc != 2)
    {
        printf("Usage: %s </path/to/eventfd>\n", argv[0]);
        exit(-1);
    }

    int fd = open(argv[1], O_RDONLY, 0); // oeffnen der fd
    if (fd < 0)
    {
        perror("open");
        exit(EXIT_FAILURE);
    }

    struct input_event ie; // der 'buffer' für die datenaufnahme
                           /*
                               // Source - https://stackoverflow.com/q/16695432
                               // Posted by SP5RFD, modified by community. See post 'Timeline' for change history
                               // Retrieved 2026-12-10, License - CC BY-SA 3.0
                       
                           struct input_event {
                               struct timeval time;  // Zeitstempel (Sekunden + Mikrosekunden)
                               __u16 type;           // Ereignisklasse (EV_*)
                               __u16 code;           // konkretes Ereignis innerhalb der Klasse
                               __s32 value;          // Wert, Bedeutung hängt von type/code ab
                           };
                       
                           */
    while (1)
    {
        if (read(fd, &ie, sizeof(ie)) == -1)
        {
            perror("read");
            exit(EXIT_FAILURE);
        }

        // Nur EV_KEY Events verarbeiten
        if (ie.type == 1)
        {
            // ie.code = welche Taste
            // ie.value = 1 (gedrückt), 0 (losgelassen), 2 (repeat)

            if (ie.value == 1) // Nur bei Tastendruck
            {
                print_key(ie.code); // code, NICHT value!
                // printf("%d\n", ie.code);
                fflush(stdout);
            }
        }
    }
    return 0;
}