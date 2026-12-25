extern s16 D_802A8470[];
extern s16 D_802A8D80[];

void func_8020CC80(void) {
    s32 a0;
    s32 v1;
    s32 i;
    s32 a1;

    for (i = 0, a1 = 4; a1 < 0x201; a1 += 4, i++) {
        a0 = 0x800 / a1;
        v1 = a1 * a0;
        if (v1 & 7) {
            do {
                v1 -= a1;
                a0 -= 1;
            } while (v1 & 7);
        }
        D_802A8D80[i] = a0 & ~1;
    }
    for (i = 0, a1 = 0x10; a1 < 0x201; a1 += 0x10, i++) {
        a0 = 0x1000 / a1;
        v1 = a1 * a0;
        if (v1 & 0xF) {
            do {
                v1 -= a1;
                a0 -= 1;
            } while (v1 & 0xF);
        }
        D_802A8470[i] = a0 & ~1;
    }
}
