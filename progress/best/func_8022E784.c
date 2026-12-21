extern s32 D_80264C80;
extern s32 D_802B4C88[];

s32 func_8022E784(void) {
    s32 v = D_80264C80;

    if (v == 0) {
        for (;;) {}
    }
    v = v - 1;
    D_80264C80 = v;
    return D_802B4C88[v];
}
