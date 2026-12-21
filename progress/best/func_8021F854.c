extern u32 D_802B5AC0;
extern void *D_802B5C7C;

s32 func_8021F854(s32 arg0) {
    s32 *ent;
    s32 *p;
    s32 *a;
    s32 *x;
    s32 v;
    u32 i;
    u32 n;
    u32 count;

    count = D_802B5AC0;
    if (count == 0) {
        return 0;
    }
    i = 0;
    ent = (s32 *)D_802B5C7C;
    do {
        n = 0;
        p = ent;
        do {
            if (p[5] != arg0) {
                n++;
            } else {
                a = (s32 *)ent[0];
                if (a != NULL && (v = a[1]) != 0) {
                    return v;
                }
                n++;
                x = (s32 *)ent[1];
                if (x != NULL && (v = *x) != 0) {
                    return v;
                }
            }
            p++;
        } while (n < 4);
        ent = (s32 *)((s8 *)ent + 0x24);
        i++;
    } while (i < count);
    return 0;
}
