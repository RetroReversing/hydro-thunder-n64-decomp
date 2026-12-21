void *memcpy(void *, void *, u32);

void func_80207D7C(s32 *arg0, s32 arg1) {
    s32 sp10[514];
    s32 i;
    s32 j;
    s32 *a1;
    s32 *a2;

    memcpy(sp10, arg0, arg1 << 5);
    i = 0;
    if (arg1 > 0) {
        a2 = sp10;
        do {
            a1 = arg0 + i * 8;
            j = 0;
            do {
                s32 v1 = a2[j & 7];
                j++;
                *a1 = (v1 << 4) | ((u32)a2[j & 7] >> 28);
                a1++;
            } while (j < 8);
            i++;
            a2 += 8;
        } while (i < arg1);
    }
}
