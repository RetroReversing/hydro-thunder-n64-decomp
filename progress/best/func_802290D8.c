extern s32 gMenuResult;
extern u16 D_8025F554;

s32 func_802290D8(void) {
    s32 n;
    s32 i;
    s32 r;
    u16 *p;
    s32 pad[2];

    r = 0;
    i = 0;
    n = gMenuResult;
    if (n > 0) {
        p = &D_8025F554;
        do {
            i++;
            r |= *p;
            p++;
        } while (i < n);
    }
    return r;
}
