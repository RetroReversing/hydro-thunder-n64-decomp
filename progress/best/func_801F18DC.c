extern char gEntityPool[];
extern char D_8027B5A0[];
extern char D_8027B5A8[];
extern s32 gEntityCount;
extern s32 D_8027BEE4;

void func_801F18DC(s32 arg0, s32 arg1) {
    s32 s0;
    s32 s1;
    s32 s2;
    void (*fn)(void *);

    if (arg0 != 0) {
        s1 = gEntityCount;
        if (s1 > 0) {
            s0 = s1 * 0x4C - 0x4C;
            do {
                if (arg1 == *(s32 *) (D_8027B5A0 + s0)) {
                    fn = *(void (**)(void *)) (D_8027B5A8 + s0);
                    if (fn != 0) {
                        fn(gEntityPool + s0);
                    }
                }
                s1 -= 1;
                s0 -= 0x4C;
            } while (s1 > 0);
        }
    } else {
        s1 = D_8027BEE4 + 1;
        if (s1 < 0x20) {
            s0 = s1 * 0x4C;
            s2 = (s32) (gEntityPool + s0);
            do {
                if (arg1 == *(s32 *) (D_8027B5A0 + s0)) {
                    fn = *(void (**)(void *)) (D_8027B5A8 + s0);
                    if (fn != 0) {
                        fn((void *) s2);
                    }
                }
                s2 += 0x4C;
                s1 += 1;
                s0 += 0x4C;
            } while (s1 < 0x20);
        }
    }
}
