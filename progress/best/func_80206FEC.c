u8 *func_8020685C(s32, void *);
u8 *formatIntString(s32, s32);
u32 strlen(u8 *);
extern u8 D_8027E3C0[];
extern s32 D_8027E420;

u8 *func_80206FEC(u8 *arg0, s32 arg1) {
    u8 *s1;
    u8 *s2;
    u8 *s5;
    s32 s0;
    s32 s3;
    s32 s4;
    s32 s6;
    s32 ap;
    s32 n;
    f32 fs0;
    f64 d;

    s5 = arg0;
    s1 = D_8027E3C0;
    s6 = arg1;
    while (*s5 != 0) {
        if (*s5 == '%') {
            s5++;
            s3 = 0;
            if (*s5 == '0') {
                s3 = 1;
                s5++;
            }
            s0 = 0;
            while ((u32)(*s5 - 0x31) < 8U) {
                s0 = ((s0 & 0xFF) * 10) + (*s5 - 0x30);
                s5++;
            }
            switch (*s5) {
            case 0x64:
                ap = (s6 + 3) & ~3;
                s2 = formatIntString(*(s32 *)ap, 0);
                s6 = ap + 4;
                if (s0 & 0xFF) {
                    s3 = (-s3 & 0x30) | 0x20;
                    n = s0 - strlen(s2);
                    s0 = n - 1;
                    if (n & 0xFF) {
                        do {
                            *s1++ = (u8)s3;
                        } while ((s0-- & 0xFF) != 0);
                    }
                }
                break;
            case 0x66:
                ap = (s6 + 7) & ~7;
                d = *(f64 *)ap;
                s6 = ap + 8;
                fs0 = (f32)d;
                s4 = (s32)fs0;
                s2 = formatIntString(s4, 0);
                if (s0 & 0xFF) {
                    s3 = (-s3 & 0x30) | 0x20;
                    n = s0 - strlen(s2);
                    s0 = n - 1;
                    if (n & 0xFF) {
                        do {
                            *s1++ = (u8)s3;
                        } while ((s0-- & 0xFF) != 0);
                    }
                }
                while (*s2 != 0) {
                    *s1++ = *s2++;
                }
                *s1++ = '.';
                if (fs0 < 0.0f) {
                    s4 = -s4;
                    fs0 = -fs0;
                }
                s2 = formatIntString((s32)((fs0 - (f32)s4) * 100.0f), 1);
                if (strlen(s2) < 2U) {
                    *s1++ = '0';
                }
                break;
            case 0x73:
                ap = (s6 + 3) & ~3;
                s2 = *(u8 **)ap;
                s6 = ap + 4;
                break;
            case 0x75:
                ap = (s6 + 3) & ~3;
                s2 = formatIntString(*(s32 *)ap, 1);
                s6 = ap + 4;
                if (s0 & 0xFF) {
                    s3 = (-s3 & 0x30) | 0x20;
                    n = s0 - strlen(s2);
                    s0 = n - 1;
                    if (n & 0xFF) {
                        do {
                            *s1++ = (u8)s3;
                        } while ((s0-- & 0xFF) != 0);
                    }
                }
                break;
            case 0x78:
                ap = (s6 + 3) & ~3;
                s2 = func_8020685C(*(s32 *)ap, &D_8027E420);
                s6 = ap + 4;
                break;
            }
            while (*s2 != 0) {
                *s1++ = *s2++;
            }
        } else {
            *s1++ = *s5;
        }
        s5++;
    }
    *s1 = 0;
    return D_8027E3C0;
}
