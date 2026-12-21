void *Amemset(void *, s32, s32);
s32 sprintf(char *, const char *, ...);
extern char D_80260D44[];
extern char D_802706E0[];

void func_80212A50(u8 *arg0, u8 *arg1, u8 arg2) {
    s32 temp_a2;
    s32 temp_s0;
    u8 *var_a0;
    u8 *var_a1;
    u8 *var_v1;
    u8 temp_v1;

    temp_s0 = arg2;
    Amemset(arg0, 0, temp_s0);
    temp_a2 = temp_s0 + (s32)arg1;
    if (temp_s0 != 0) {
        var_v1 = arg1;
        do {
            temp_v1 = *var_v1;
            var_v1 += 1;
            if (temp_v1 >= 0x42) {
                sprintf((char *)arg0, D_802706E0, temp_a2);
                return;
            }
        } while ((s32)var_v1 < temp_a2);
    }
    if ((arg2) != 0) {
        var_a0 = arg0;
        var_a1 = arg1;
        do {
            temp_v1 = *var_a1;
            if (temp_v1 == 0) {
                *var_a0 = 0x20;
            } else if (temp_v1 < 0x42) {
                *var_a0 = D_80260D44[temp_v1];
            } else {
                *var_a0 = 0x20;
            }
            var_a0 += 1;
            var_a1 += 1;
        } while ((s32)var_a0 < (s32)((arg2) + (s32) arg0));
    }
}
