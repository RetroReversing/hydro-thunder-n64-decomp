extern u8 D_80260D44[];
void Amemset(void *dst, s32 val, s32 n);

void func_80212B38(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 i;
    s32 j;
    s32 n;
    u32 idx;

    n = arg2 & 0xFF;
    Amemset(arg0, 0, n);
    j = 0;
    for (i = 0; i < n; i++) {
        if (arg1[j] != 0) {
            for (idx = 0; idx < 0x42; idx++) {
                if (D_80260D44[idx] == arg1[j]) {
                    break;
                }
            }
            if (idx >= 0x42) {
                idx = 0xF;
            }
            if (arg1[j] == 0x20) {
                idx = 0xF;
            }
            arg0[i] = idx;
            j++;
        } else {
            arg0[i] = 0;
        }
    }
}
