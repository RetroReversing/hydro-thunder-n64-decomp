extern s32 D_8025EDF0;
extern char D_8025EDF4[];
extern char D_8025EDF8[];
extern char D_8025EDF9[];
extern char D_8025EDFA[];
extern char D_8025EDFC[];
extern s32 D_80281B00;

void func_80208A10(void *arg0, s32 arg1, s32 arg2) {
    s32 a3;
    s32 s0;
    s32 *p;
    s32 *t0;
    u8 b;
    void (*fn)(void *, u8);

    t0 = *(s32 **)((char *)arg0 + 0x10);
    a3 = 0;
    p = &D_8025EDF0;
    if (D_8025EDF0 != 0) {
        do {
            if (*p == arg1) {
                break;
            }
            p = (s32 *)((char *)p + 0x10);
            a3++;
        } while (*p != 0);
    }
    if (*p != arg1) {
        return;
    }
    if (D_80281B00 == 0 && arg1 != 6) {
        return;
    }
    s0 = a3 * 0x10;
    if (arg2 != 0) {
        if (!(D_8025EDF9[s0] & 1)) {
            return;
        }
    } else {
        if (!(D_8025EDF9[s0] & 2)) {
            return;
        }
    }
    if (D_8025EDF9[s0] & 4) {
        if (!(t0[0] & 2)) {
            return;
        }
    }
    b = D_8025EDFA[s0];
    if (!(b & 8)) {
        if (!((u32) *(s32 *)(D_8025EDFC + s0) < b)) {
            return;
        }
    }
    fn = *(void (**)(void *, u8))(D_8025EDF4 + s0);
    if (fn != NULL) {
        fn(arg0, D_8025EDF8[s0]);
        *(s32 *)(D_8025EDFC + s0) += 1;
    }
}
