#ifndef KEYNAMES_H
#define KEYNAMES_H

#include <linux/input-event-codes.h>

/*
 * Key name lookup table for a standard full-size keyboard (104/105-key
 * ANSI/ISO layout): alphanumeric block, function row F1-F12, navigation
 * cluster, numpad, modifiers, and the common multimedia keys found on
 * most full-size boards. Indexed directly by KEY_* code -> O(1) lookup.
 */
static const char *const key_names[KEY_MAX + 1] = {

    /* --- Top row: Esc + function keys --- */
    [KEY_ESC] = "ESC",
    [KEY_F1] = "F1",
    [KEY_F2] = "F2",
    [KEY_F3] = "F3",
    [KEY_F4] = "F4",
    [KEY_F5] = "F5",
    [KEY_F6] = "F6",
    [KEY_F7] = "F7",
    [KEY_F8] = "F8",
    [KEY_F9] = "F9",
    [KEY_F10] = "F10",
    [KEY_F11] = "F11",
    [KEY_F12] = "F12",

    /* --- Number row --- */
    [KEY_GRAVE] = "GRAVE", /* ` ~ */
    [KEY_1] = "1",
    [KEY_2] = "2",
    [KEY_3] = "3",
    [KEY_4] = "4",
    [KEY_5] = "5",
    [KEY_6] = "6",
    [KEY_7] = "7",
    [KEY_8] = "8",
    [KEY_9] = "9",
    [KEY_0] = "0",
    [KEY_MINUS] = "MINUS", /* - _ */
    [KEY_EQUAL] = "EQUAL", /* = + */
    [KEY_BACKSPACE] = "BACKSPACE",

    /* --- QWERTY row --- */
    [KEY_TAB] = "TAB",
    [KEY_Q] = "Q",
    [KEY_W] = "W",
    [KEY_E] = "E",
    [KEY_R] = "R",
    [KEY_T] = "T",
    [KEY_Y] = "Y",
    [KEY_U] = "U",
    [KEY_I] = "I",
    [KEY_O] = "O",
    [KEY_P] = "P",
    [KEY_LEFTBRACE] = "LEFTBRACE",   /* [ { */
    [KEY_RIGHTBRACE] = "RIGHTBRACE", /* ] } */
    [KEY_BACKSLASH] = "BACKSLASH",   /* \ | */

    /* --- Home row --- */
    [KEY_CAPSLOCK] = "CAPSLOCK",
    [KEY_A] = "A",
    [KEY_S] = "S",
    [KEY_D] = "D",
    [KEY_F] = "F",
    [KEY_G] = "G",
    [KEY_H] = "H",
    [KEY_J] = "J",
    [KEY_K] = "K",
    [KEY_L] = "L",
    [KEY_SEMICOLON] = "SEMICOLON",   /* ; : */
    [KEY_APOSTROPHE] = "APOSTROPHE", /* ' " */
    [KEY_ENTER] = "ENTER",

    /* --- Bottom letter row --- */
    [KEY_LEFTSHIFT] = "LEFTSHIFT",
    [KEY_Z] = "Z",
    [KEY_X] = "X",
    [KEY_C] = "C",
    [KEY_V] = "V",
    [KEY_B] = "B",
    [KEY_N] = "N",
    [KEY_M] = "M",
    [KEY_COMMA] = "COMMA",
    [KEY_DOT] = "DOT",
    [KEY_SLASH] = "SLASH",
    [KEY_RIGHTSHIFT] = "RIGHTSHIFT",

    /* --- Bottom modifier row --- */
    [KEY_LEFTCTRL] = "LEFTCTRL",
    [KEY_LEFTMETA] = "LEFTMETA", /* Super/Win/Cmd */
    [KEY_LEFTALT] = "LEFTALT",
    [KEY_SPACE] = "SPACE",
    [KEY_RIGHTALT] = "RIGHTALT",
    [KEY_RIGHTMETA] = "RIGHTMETA",
    [KEY_COMPOSE] = "COMPOSE", /* menu key */
    [KEY_RIGHTCTRL] = "RIGHTCTRL",

    /* --- Navigation / editing cluster --- */
    [KEY_SYSRQ] = "PRINTSCREEN",
    [KEY_SCROLLLOCK] = "SCROLLLOCK",
    [KEY_PAUSE] = "PAUSE",
    [KEY_INSERT] = "INSERT",
    [KEY_HOME] = "HOME",
    [KEY_PAGEUP] = "PAGEUP",
    [KEY_DELETE] = "DELETE",
    [KEY_END] = "END",
    [KEY_PAGEDOWN] = "PAGEDOWN",
    [KEY_UP] = "UP",
    [KEY_LEFT] = "LEFT",
    [KEY_DOWN] = "DOWN",
    [KEY_RIGHT] = "RIGHT",

    /* --- Numpad --- */
    [KEY_NUMLOCK] = "NUMLOCK",
    [KEY_KPSLASH] = "KP_SLASH",
    [KEY_KPASTERISK] = "KP_ASTERISK",
    [KEY_KPMINUS] = "KP_MINUS",
    [KEY_KP7] = "KP_7",
    [KEY_KP8] = "KP_8",
    [KEY_KP9] = "KP_9",
    [KEY_KPPLUS] = "KP_PLUS",
    [KEY_KP4] = "KP_4",
    [KEY_KP5] = "KP_5",
    [KEY_KP6] = "KP_6",
    [KEY_KP1] = "KP_1",
    [KEY_KP2] = "KP_2",
    [KEY_KP3] = "KP_3",
    [KEY_KPENTER] = "KP_ENTER",
    [KEY_KP0] = "KP_0",
    [KEY_KPDOT] = "KP_DOT",

    /* --- Common multimedia / function keys found on many full-size boards --- */
    [KEY_MUTE] = "MUTE",
    [KEY_VOLUMEDOWN] = "VOLUMEDOWN",
    [KEY_VOLUMEUP] = "VOLUMEUP",
    [KEY_POWER] = "POWER",
    [KEY_PLAYPAUSE] = "PLAYPAUSE",
    [KEY_NEXTSONG] = "NEXTSONG",
    [KEY_PREVIOUSSONG] = "PREVIOUSSONG",
    [KEY_STOPCD] = "STOP",
    [KEY_CALC] = "CALCULATOR",
    [KEY_WWW] = "WWW",
    [KEY_MAIL] = "MAIL",
    [KEY_BRIGHTNESSDOWN] = "BRIGHTNESSDOWN",
    [KEY_BRIGHTNESSUP] = "BRIGHTNESSUP",
};

/*
 * Resolve a key code to its name. Returns "UNKNOWN_KEY(<code>)" style
 * output via the caller's print, or NULL if you just want the raw lookup.
 */
static inline const char *key_name(unsigned int code)
{
    if (code <= KEY_MAX && key_names[code] != NULL)
    {
        return key_names[code];
    }
    return NULL;
}

#endif /* KEYNAMES_H */