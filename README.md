# cautious-sniffle

a small c tool that reads raw input events directly off a linux evdev
device node and resolves each key code against a lookup table. built to
understand how keystrokes surface at the kernel interface, below the
terminal and display server.

## what it does

- opens a given `/dev/input/eventX` node and reads `struct input_event`
  records directly
- filters for `ev_key` events on key press (`value == 1`)
- resolves the key code to a human-readable name via a static lookup
  table (`keynames.h`, covers a standard full-size keyboard layout)
- keeps a running log of pressed keys in memory, with backspace removing
  the last entry
- mirrors that in-memory state to an output file on every keypress

## what it does not do

- no hidden logging, no autostart, no daemonizing, no network activity
- prints everything to stdout while running, nothing happens silently
- the output file only exists while you explicitly pass a path to it

## requirements

- linux with the evdev subsystem (standard on any modern distro)
- read access to `/dev/input/eventX`, which usually means either
  running as root or being in the `input` group
- a c compiler (gcc/clang)

## build

```sh
gcc -Wall -Wextra main.c -o reader
```

## usage

first find the right event node for your keyboard (this process will be later automated):

```sh
cat /proc/bus/input/devices
```

look for the entry whose name matches your keyboard and note its
`eventX` handler, then run:

```sh
sudo ./reader /dev/input/eventX /path/to/outputfile
```

keys are printed live to stdout and mirrored into the given output
file as they're pressed. backspace removes the last entry from both.

## why this exists

started as a way to understand the evdev input layer from the ground
up instead of only using higher-level apis. not meant for covert
monitoring of anyone. it needs elevated permissions, prints
everything it does, and stores nothing you didn't explicitly ask it
to write to a file you control.

## license

mit