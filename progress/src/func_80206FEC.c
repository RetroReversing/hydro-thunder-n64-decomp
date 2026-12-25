u8 *func_8020685C(s32 value, u8 *buf);
char *formatIntString(s32, s32);
u32 strlen(const char *);
extern u8 D_8027E3C0[];
extern u8 gHudTextBuffer;

u8 *func_80206FEC(u8 *fmt, char *args) {
    u8 *out;
    u8 *str;
    u8 width;
    u8 pad;
    s32 whole;
    f32 value;
    u8 c;

    out = D_8027E3C0;
    while ((c = *fmt) != 0) {
        if (c != '%') {
            *out++ = c;
        } else {
            fmt++;
            pad = 0;
            if (*fmt == '0') {
                pad = 1;
                fmt++;
            }
            width = 0;
            while (*fmt >= '1' && *fmt <= '8') {
                width = width * 10 + (u8) (*fmt++ - '0');
            }
            switch (*fmt) {
            case 'd':
                str = (u8 *) formatIntString(*(s32 *) (((args = (char *) (((s32) args + 3) & ~3) + 4)) - 4), 0);
                if (width != 0) {
                    pad = (-pad & 0x30) | 0x20;
                    width -= strlen((const char *) str);
                    while (width-- != 0) {
                        *out++ = pad;
                    }
                }
                break;
            case 'f':
                value = *(f64 *) (((args = (char *) (((s32) args + 7) & ~7) + 8)) - 8);
                whole = value;
                str = (u8 *) formatIntString(whole, 0);
                if (width != 0) {
                    pad = (-pad & 0x30) | 0x20;
                    width -= strlen((const char *) str);
                    while (width-- != 0) {
                        *out++ = pad;
                    }
                }
                while (*str != 0) {
                    *out++ = *str++;
                }
                *out++ = '.';
                if (value < 0.0f) {
                    whole = -whole;
                    value = -value;
                }
                value -= whole;
                str = (u8 *) formatIntString(value * 100.0f, 1);
                if (strlen((const char *) str) < 2) {
                    *out++ = '0';
                }
                break;
            case 's':
                str = *(u8 **) (((args = (char *) (((s32) args + 3) & ~3) + 4)) - 4);
                break;
            case 'u':
                str = (u8 *) formatIntString(*(s32 *) (((args = (char *) (((s32) args + 3) & ~3) + 4)) - 4), 1);
                if (width != 0) {
                    pad = (-pad & 0x30) | 0x20;
                    width -= strlen((const char *) str);
                    while (width-- != 0) {
                        *out++ = pad;
                    }
                }
                break;
            case 'x':
                str = func_8020685C(*(s32 *) (((args = (char *) (((s32) args + 3) & ~3) + 4)) - 4), &gHudTextBuffer);
                break;
            }
            while (*str != 0) {
                *out++ = *str++;
            }
        }
        fmt++;
    }
    *out = 0;
    return D_8027E3C0;
}
