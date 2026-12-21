extern u8 D_80260D44[];
void Amemset(void *dst, s32 val, s32 n);

void func_80212B38(u8 *arg0, u8 *arg1, s32 arg2) {
  s32 __repair_entry_c;
    u8 *var_a0;
    u8 *var_a1;
    u8 *end;
    s32 n;
    s32 c;
    u32 idx;
    u32 flag;

    n = arg2 & 0xFF;
    Amemset(arg0, 0, n);
    if (n != 0) {
        var_a0 = arg0;
        end = (void *) ((n) + (s32) arg0);
        var_a1 = arg1;
        do {
            c = *var_a1;
            idx = 0;
            if (c != 0) {
__repair_entry_c = c;
loop_4:
                flag = idx < 0x42;
                if (D_80260D44[idx] != __repair_entry_c) {
                    idx += 1;
                    flag = idx < 0x42;
                    if (flag) {
                        goto loop_4;
                    }
                }
                if (idx >= 0x42) {
                    idx = 0xF;
                }
                if (*var_a1 == 0x20) {
                    idx = 0xF;
                }
                *var_a0 = idx;
                var_a1++;
            } else {
                *var_a0 = 0;
            }
            var_a0++;
        } while ((s32) var_a0 < (s32) end);
    }
}
