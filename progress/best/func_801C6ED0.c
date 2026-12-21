#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

s32 func_801F5D9C();
s32 func_802009F0();

void func_801C6ED0(void *arg0, void *arg1) {
    s32 var_a1;
    u16 temp_a0;
    u16 temp_v0;
    u16 temp_v0_2;
    s32 temp_v1;
    void *var_a0;

    if (M2C_FIELD(arg1, f32 *, 0x1C) > 0.0f) {
        temp_v1 = M2C_FIELD(arg0, u16 *, 8);
        if (temp_v1 != 3) {
            if (temp_v1 != 1) {
                if (temp_v1 < 2) {
                    var_a0 = (u8 *)arg1 + 0xE4;
                    if (temp_v1 == 0) {
                        var_a1 = 1;
                        M2C_FIELD(arg0, u16 *, 8) = 1U;
                        M2C_FIELD(arg0, u16 *, 0xA) = 1U;
                        M2C_FIELD(arg0, s8 *, 0x26) = 0;
                        goto block_18;
                    }
                }
            } else {
                temp_v0 = M2C_FIELD(arg0, u16 *, 0xA) + 1;
                M2C_FIELD(arg0, u16 *, 0xA) = temp_v0;
                temp_a0 = *M2C_FIELD(arg0, u16 **, 0xC);
                if ((s16) temp_v0 >= (s32) temp_a0) {
                    func_802009F0((u8 *)arg1 + 0x18, M2C_FIELD(arg1, s32 *, 0) & 2);
                    var_a0 = (u8 *)arg1 + 0xE4;
                    var_a1 = 2;
                    M2C_FIELD(arg0, u16 *, 8) = 2U;
                    M2C_FIELD(arg0, s8 *, 0x26) = 5;
                    goto block_18;
                }
                if ((s16) temp_v0 == (temp_a0 - 5)) {
                    M2C_FIELD(arg0, s8 *, 0x26) = 2;
                }
            }
        } else {
            goto block_11;
        }
    } else {
block_11:
        temp_v1 = M2C_FIELD(arg0, u16 *, 8);
        if (temp_v1 != 2) {
            if (temp_v1 >= 3) {
                if (temp_v1 != 3) {
                    return;
                }
                temp_v0_2 = M2C_FIELD(arg0, u16 *, 0xA) - 1;
                M2C_FIELD(arg0, u16 *, 0xA) = temp_v0_2;
                var_a0 = (u8 *)arg1 + 0xE4;
                if ((temp_v0_2 << 0x10) <= 0) {
                    M2C_FIELD(arg0, u16 *, 8) = 0U;
                    var_a1 = 0;
                    goto block_18;
                }
            }
        } else {
            var_a0 = (u8 *)arg1 + 0xE4;
            M2C_FIELD(arg0, u16 *, 8) = 3U;
            var_a1 = 3;
            M2C_FIELD(arg0, s8 *, 0x26) = 3;
            M2C_FIELD(arg0, u16 *, 0xA) = (u16) (*M2C_FIELD(arg0, u16 **, 0xC) - 1);
block_18:
            func_801F5D9C(var_a0, var_a1);
        }
    }
}
