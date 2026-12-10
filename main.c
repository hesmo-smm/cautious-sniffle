#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>
#include <linux/input.h>
#include <errno.h>
// Keyboard event FD = /dev/input/event3

void print_key(int key_press)
{
    switch (key_press)
    {
    case 0:
        printf("RESERVED");
        break;
    case 1:
        printf("ESC");
        break;
    case 2:
        printf("1");
        break;
    case 3:
        printf("2");
        break;
    case 4:
        printf("3");
        break;
    case 5:
        printf("4");
        break;
    case 6:
        printf("5");
        break;
    case 7:
        printf("6");
        break;
    case 8:
        printf("7");
        break;
    case 9:
        printf("8");
        break;
    case 10:
        printf("9");
        break;
    case 11:
        printf("0");
        break;
    case 12:
        printf("MINUS");
        break;
    case 13:
        printf("EQUAL");
        break;
    case 14:
        printf("BACKSPACE");
        break;
    case 15:
        printf("TAB");
        break;
    case 16:
        printf("Q");
        break;
    case 17:
        printf("W");
        break;
    case 18:
        printf("E");
        break;
    case 19:
        printf("R");
        break;
    case 20:
        printf("T");
        break;
    case 21:
        printf("Y");
        break;
    case 22:
        printf("U");
        break;
    case 23:
        printf("I");
        break;
    case 24:
        printf("O");
        break;
    case 25:
        printf("P");
        break;
    case 26:
        printf("LEFTBRACE");
        break;
    case 27:
        printf("RIGHTBRACE");
        break;
    case 28:
        printf("ENTER");
        break;
    case 29:
        printf("LEFTCTRL");
        break;
    case 30:
        printf("A");
        break;
    case 31:
        printf("S");
        break;
    case 32:
        printf("D");
        break;
    case 33:
        printf("F");
        break;
    case 34:
        printf("G");
        break;
    case 35:
        printf("H");
        break;
    case 36:
        printf("J");
        break;
    case 37:
        printf("K");
        break;
    case 38:
        printf("L");
        break;
    case 39:
        printf("SEMICOLON");
        break;
    case 40:
        printf("APOSTROPHE");
        break;
    case 41:
        printf("GRAVE");
        break;
    case 42:
        printf("LEFTSHIFT");
        break;
    case 43:
        printf("BACKSLASH");
        break;
    case 44:
        printf("Z");
        break;
    case 45:
        printf("X");
        break;
    case 46:
        printf("C");
        break;
    case 47:
        printf("V");
        break;
    case 48:
        printf("B");
        break;
    case 49:
        printf("N");
        break;
    case 50:
        printf("M");
        break;
    case 51:
        printf("COMMA");
        break;
    case 52:
        printf("DOT");
        break;
    case 53:
        printf("SLASH");
        break;
    case 54:
        printf("RIGHTSHIFT");
        break;
    case 55:
        printf("KPASTERISK");
        break;
    case 56:
        printf("LEFTALT");
        break;
    case 57:
        printf("SPACE");
        break;
    case 58:
        printf("CAPSLOCK");
        break;
    case 59:
        printf("F1");
        break;
    case 60:
        printf("F2");
        break;
    case 61:
        printf("F3");
        break;
    case 62:
        printf("F4");
        break;
    case 63:
        printf("F5");
        break;
    case 64:
        printf("F6");
        break;
    case 65:
        printf("F7");
        break;
    case 66:
        printf("F8");
        break;
    case 67:
        printf("F9");
        break;
    case 68:
        printf("F10");
        break;
    case 69:
        printf("NUMLOCK");
        break;
    case 70:
        printf("SCROLLLOCK");
        break;
    case 71:
        printf("KP7");
        break;
    case 72:
        printf("KP8");
        break;
    case 73:
        printf("KP9");
        break;
    case 74:
        printf("KPMINUS");
        break;
    case 75:
        printf("KP4");
        break;
    case 76:
        printf("KP5");
        break;
    case 77:
        printf("KP6");
        break;
    case 78:
        printf("KPPLUS");
        break;
    case 79:
        printf("KP1");
        break;
    case 80:
        printf("KP2");
        break;
    case 81:
        printf("KP3");
        break;
    case 82:
        printf("KP0");
        break;
    case 83:
        printf("KPDOT");
        break;
    case 85:
        printf("ZENKAKUHANKAKU");
        break;
    case 86:
        printf("102ND");
        break;
    case 87:
        printf("F11");
        break;
    case 88:
        printf("F12");
        break;
    case 89:
        printf("RO");
        break;
    case 90:
        printf("KATAKANA");
        break;
    case 91:
        printf("HIRAGANA");
        break;
    case 92:
        printf("HENKAN");
        break;
    case 93:
        printf("KATAKANAHIRAGANA");
        break;
    case 94:
        printf("MUHENKAN");
        break;
    case 95:
        printf("KPJPCOMMA");
        break;
    case 96:
        printf("KPENTER");
        break;
    case 97:
        printf("RIGHTCTRL");
        break;
    case 98:
        printf("KPSLASH");
        break;
    case 99:
        printf("SYSRQ");
        break;
    case 100:
        printf("RIGHTALT");
        break;
    case 101:
        printf("LINEFEED");
        break;
    case 102:
        printf("HOME");
        break;
    case 103:
        printf("UP");
        break;
    case 104:
        printf("PAGEUP");
        break;
    case 105:
        printf("LEFT");
        break;
    case 106:
        printf("RIGHT");
        break;
    case 107:
        printf("END");
        break;
    case 108:
        printf("DOWN");
        break;
    case 109:
        printf("PAGEDOWN");
        break;
    case 110:
        printf("INSERT");
        break;
    case 111:
        printf("DELETE");
        break;
    case 112:
        printf("MACRO");
        break;
    case 113:
        printf("MUTE");
        break;
    case 114:
        printf("VOLUMEDOWN");
        break;
    case 115:
        printf("VOLUMEUP");
        break;
    case 116:
        printf("POWER");
        break;
    case 117:
        printf("KPEQUAL");
        break;
    case 118:
        printf("KPPLUSMINUS");
        break;
    case 119:
        printf("PAUSE");
        break;
    case 120:
        printf("SCALE");
        break;
    case 121:
        printf("KPCOMMA");
        break;
    case 122:
        printf("HANGEUL");
        break;
    case 123:
        printf("HANJA");
        break;
    case 124:
        printf("YEN");
        break;
    case 125:
        printf("LEFTMETA");
        break;
    case 126:
        printf("RIGHTMETA");
        break;
    case 127:
        printf("COMPOSE");
        break;
    case 128:
        printf("STOP");
        break;
    case 129:
        printf("AGAIN");
        break;
    case 130:
        printf("PROPS");
        break;
    case 131:
        printf("UNDO");
        break;
    case 132:
        printf("FRONT");
        break;
    case 133:
        printf("COPY");
        break;
    case 134:
        printf("OPEN");
        break;
    case 135:
        printf("PASTE");
        break;
    case 136:
        printf("FIND");
        break;
    case 137:
        printf("CUT");
        break;
    case 138:
        printf("HELP");
        break;
    case 139:
        printf("MENU");
        break;
    case 140:
        printf("CALC");
        break;
    case 141:
        printf("SETUP");
        break;
    case 142:
        printf("SLEEP");
        break;
    case 143:
        printf("WAKEUP");
        break;
    case 144:
        printf("FILE");
        break;
    case 145:
        printf("SENDFILE");
        break;
    case 146:
        printf("DELETEFILE");
        break;
    case 147:
        printf("XFER");
        break;
    case 148:
        printf("PROG1");
        break;
    case 149:
        printf("PROG2");
        break;
    case 150:
        printf("WWW");
        break;
    case 151:
        printf("MSDOS");
        break;
    case 152:
        printf("COFFEE");
        break;
    case 153:
        printf("ROTATE_DISPLAY");
        break;
    case 154:
        printf("CYCLEWINDOWS");
        break;
    case 155:
        printf("MAIL");
        break;
    case 156:
        printf("BOOKMARKS");
        break;
    case 157:
        printf("COMPUTER");
        break;
    case 158:
        printf("BACK");
        break;
    case 159:
        printf("FORWARD");
        break;
    case 160:
        printf("CLOSECD");
        break;
    case 161:
        printf("EJECTCD");
        break;
    case 162:
        printf("EJECTCLOSECD");
        break;
    case 163:
        printf("NEXTSONG");
        break;
    case 164:
        printf("PLAYPAUSE");
        break;
    case 165:
        printf("PREVIOUSSONG");
        break;
    case 166:
        printf("STOPCD");
        break;
    case 167:
        printf("RECORD");
        break;
    case 168:
        printf("REWIND");
        break;
    case 169:
        printf("PHONE");
        break;
    case 170:
        printf("ISO");
        break;
    case 171:
        printf("CONFIG");
        break;
    case 172:
        printf("HOMEPAGE");
        break;
    case 173:
        printf("REFRESH");
        break;
    case 174:
        printf("EXIT");
        break;
    case 175:
        printf("MOVE");
        break;
    case 176:
        printf("EDIT");
        break;
    case 177:
        printf("SCROLLUP");
        break;
    case 178:
        printf("SCROLLDOWN");
        break;
    case 179:
        printf("KPLEFTPAREN");
        break;
    case 180:
        printf("KPRIGHTPAREN");
        break;
    case 181:
        printf("NEW");
        break;
    case 182:
        printf("REDO");
        break;
    case 183:
        printf("F13");
        break;
    case 184:
        printf("F14");
        break;
    case 185:
        printf("F15");
        break;
    case 186:
        printf("F16");
        break;
    case 187:
        printf("F17");
        break;
    case 188:
        printf("F18");
        break;
    case 189:
        printf("F19");
        break;
    case 190:
        printf("F20");
        break;
    case 191:
        printf("F21");
        break;
    case 192:
        printf("F22");
        break;
    case 193:
        printf("F23");
        break;
    case 194:
        printf("F24");
        break;
    case 200:
        printf("PLAYCD");
        break;
    case 201:
        printf("PAUSECD");
        break;
    case 202:
        printf("PROG3");
        break;
    case 203:
        printf("PROG4");
        break;
    case 204:
        printf("ALL_APPLICATIONS");
        break;
    case 205:
        printf("SUSPEND");
        break;
    case 206:
        printf("CLOSE");
        break;
    case 207:
        printf("PLAY");
        break;
    case 208:
        printf("FASTFORWARD");
        break;
    case 209:
        printf("BASSBOOST");
        break;
    case 210:
        printf("PRINT");
        break;
    case 211:
        printf("HP");
        break;
    case 212:
        printf("CAMERA");
        break;
    case 213:
        printf("SOUND");
        break;
    case 214:
        printf("QUESTION");
        break;
    case 215:
        printf("EMAIL");
        break;
    case 216:
        printf("CHAT");
        break;
    case 217:
        printf("SEARCH");
        break;
    case 218:
        printf("CONNECT");
        break;
    case 219:
        printf("FINANCE");
        break;
    case 220:
        printf("SPORT");
        break;
    case 221:
        printf("SHOP");
        break;
    case 222:
        printf("ALTERASE");
        break;
    case 223:
        printf("CANCEL");
        break;
    case 224:
        printf("BRIGHTNESSDOWN");
        break;
    case 225:
        printf("BRIGHTNESSUP");
        break;
    case 226:
        printf("MEDIA");
        break;
    case 227:
        printf("SWITCHVIDEOMODE");
        break;
    case 228:
        printf("KBDILLUMTOGGLE");
        break;
    case 229:
        printf("KBDILLUMDOWN");
        break;
    case 230:
        printf("KBDILLUMUP");
        break;
    case 231:
        printf("SEND");
        break;
    case 232:
        printf("REPLY");
        break;
    case 233:
        printf("FORWARDMAIL");
        break;
    case 234:
        printf("SAVE");
        break;
    case 235:
        printf("DOCUMENTS");
        break;
    case 236:
        printf("BATTERY");
        break;
    case 237:
        printf("BLUETOOTH");
        break;
    case 238:
        printf("WLAN");
        break;
    case 239:
        printf("UWB");
        break;
    case 240:
        printf("UNKNOWN");
        break;
    case 241:
        printf("VIDEO_NEXT");
        break;
    case 242:
        printf("VIDEO_PREV");
        break;
    case 243:
        printf("BRIGHTNESS_CYCLE");
        break;
    case 244:
        printf("BRIGHTNESS_AUTO");
        break;
    case 245:
        printf("DISPLAY_OFF");
        break;
    case 246:
        printf("WWAN");
        break;
    case 247:
        printf("RFKILL");
        break;
    case 248:
        printf("MICMUTE");
        break;
    default:
        printf("UNKNOWN_KEY(%d)", key_press);
        break;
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
                printf("\n");
                printf("%d\n", ie.code);
                fflush(stdout);
            }
        }
    }
    return 0;
}