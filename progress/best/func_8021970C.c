void func_80219E24(u8 *, s32, f32, f32, s32, s32);
extern s32 D_80283190;
extern s8 D_802831A0[];

void *func_8021970C(s32 arg0, f32 arg1, f32 arg2, s32 arg3, s32 arg4) {
    s8 *p;
    s32 i;
    s32 j;
    s32 v;
    s32 *q;
    s32 *s;
    s32 f1;
    s32 f2;

    f1 = 1;
    if (!(arg1 <= 0.0f)) {
        f1 = 0;
    }
    f2 = 1;
    if (!(arg2 <= 0.0f)) {
        f2 = 0;
    }
    if ((f1 | f2) == 0) {
        i = 0;
        p = D_802831A0;
        while (i < 0x19) {
            if (*(s8 *)(p + 0x128) == 0) {
                *(s8 *)(p + 0x128) = 1;
                j = 0;
                q = (s32 *)(p + 0x148);
                s = &D_80283190;
                do {
                    v = *s++;
                    j++;
                    *q++ = v;
                } while (j == 0);
                func_80219E24((u8 *)p, arg0, arg1, arg2, arg3, arg4);
                return p;
            }
            i++;
            p += 0x170;
        }
    }
    return NULL;
}
