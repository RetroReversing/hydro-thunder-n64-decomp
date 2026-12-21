s32 func_801EB10C(s32);
extern s32 D_802B2828;

void func_801EC304(void *arg0, void *arg1, void **arg2) {
    u32 i;
    s32 v;
    u16 h;
    u8 *p;
    s32 n;
    s32 a0v;
    u8 *q;
    u8 *dst;
    u8 b;
    s32 k;
    s32 kind;

    
    p = (u8 *)*(void **)((s8 *)arg0 + 0x14) + *(s32 *)((s8 *)arg1 + 0x18) * 8;
for (i = 0; i < *(u32 *)((s8 *)arg1 + 0x1C); i += 1) {

            h = *(u16 *)(p + 6);
            v = ((h & 0x1C0) << 0x17) | ((h & 0x38) << 0x12) | ((h & 7) << 0xD) | ((h >> 9) | 0x1F1F1F00);
            if (v & 0xF) {
                v = func_801EB10C(v);
            }
            p += 8;
            *(s32 *)((s8 *)D_802B2828 + i * 12 + 8) = v | 0xFF;
}

    q = *(u8 **)((s8 *)arg1 + 4);
    b = q[4];
    dst = (u8 *)*arg2;
    q = q + 5;
    if (b != 0) {
        do {
            if (b & 0x80) {
                if ((b & 0xC0) == 0xC0) {
                    q += 1;
                } else {
                    q += (b & 0x3F) * 2;
                }
            } else {
                n = (b & 0x1F) + 1;
                k = 0;
                if (n != 0) {
                    kind = b & 0x60;
                    do {
                        if (kind == 0x20) {
                            a0v = q[0];
                            q += 2;
                        } else if (kind == 0x40) {
                            a0v = q[0];
                            q += 3;
                        } else {
                            a0v = (q[0] << 8) | q[1];
                            q += 4;
                        }
                        k += 1;
                        *(s32 *)(dst + 0xC) = *(s32 *)((s8 *)D_802B2828 + a0v * 0xC + 8);
                        dst += 0x10;
                    } while (k < n);
                }
            }
            b = *q;
            q += 1;
        } while (b != 0);
    }
}
