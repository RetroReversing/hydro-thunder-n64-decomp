#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK callNodeSlotHandlers(s32 *, M2C_UNK, s32 **, u32); /* extern */
extern s32 **D_80288440;

void func_8021F680(s32 arg0, s32 arg1, s32 **arg2) {
    volatile u64 scratch[4];
    s32 **var_a1;
    s32 **var_a2;
    s32 *var_a0;
    s32 *var_a0_2;
    u32 temp_a3;
    u32 temp_a3_2;
    u32 temp_t0;
    u32 temp_t0_2;
    u32 var_v1;
    u32 var_v1_2;
    u32 var_v1_3;
    u32 var_v1_4;

    var_a2 = arg2;
    if ((arg0 == arg1) || (arg0 == 0) || (arg1 == 0)) {
        return;
    }
    {
        temp_a3 = M2C_FIELD(arg0, u32 *, 0x8C);
        temp_t0 = M2C_FIELD(arg1, u32 *, 0x84);
        D_80288440 = var_a2;
        if (temp_a3 == 1) {
            var_a0 = *M2C_FIELD(arg0, s32 ***, 0x90);
            if (M2C_FIELD(var_a0, s32 *, 4) != arg1) {
                goto block_17;
            }
            goto block_23;
        }
        if (temp_t0 == 1) {
            var_a0 = *M2C_FIELD(arg1, s32 ***, 0x88);
            if (*var_a0 != arg0) {
                goto block_17;
            }
            goto block_23;
        }
        if ((temp_a3 != 1) & (temp_t0 != 1)) {
            var_v1 = 0;
            if (temp_a3 != 0) {
                var_a2 = M2C_FIELD(arg0, s32 ***, 0x90);
loop_11:
                var_a0 = *var_a2;
                var_v1 += 1;
                if (M2C_FIELD(var_a0, s32 *, 4) != arg1) {
                    var_a2 += 4;
                    if (var_v1 >= temp_a3) {
                        goto block_13;
                    }
                    goto loop_11;
                }
                goto block_23;
            }
block_13:
            var_v1_2 = 0;
            if (temp_t0 != 0) {
                var_a2 = M2C_FIELD(arg1, s32 ***, 0x88);
loop_15:
                var_a0 = *var_a2;
                var_v1_2 += 1;
                if (*var_a0 != arg0) {
                    var_a2 += 4;
                    if (var_v1_2 >= temp_t0) {
                        goto block_17;
                    }
                    goto loop_15;
                }
block_23:
                callNodeSlotHandlers(var_a0, 1, var_a2, temp_a3);
                return;
            }
            goto block_17;
        }
block_17:
        temp_a3_2 = M2C_FIELD(arg0, u32 *, 0x84);
        temp_t0_2 = M2C_FIELD(arg1, u32 *, 0x8C);
        if (temp_a3_2 == 1) {
            var_a0_2 = *M2C_FIELD(arg0, s32 ***, 0x88);
            if (*var_a0_2 != arg1) {
                return;
            }
            goto block_24;
        }
        if (temp_t0_2 == 1) {
            var_a0_2 = *M2C_FIELD(arg1, s32 ***, 0x90);
            if (M2C_FIELD(var_a0_2, s32 *, 4) != arg0) {
                return;
            }
            goto block_24;
        }
        if ((temp_a3_2 != 1) & (temp_t0_2 != 1)) {
            var_v1_3 = 0;
            if (temp_a3_2 != 0) {
                var_a2 = M2C_FIELD(arg0, s32 ***, 0x88);
loop_28:
                var_a0_2 = *var_a2;
                var_v1_3 += 1;
                if (*var_a0_2 != arg1) {
                    var_a2 += 4;
                    if (var_v1_3 >= temp_a3_2) {
                        goto block_30;
                    }
                    goto loop_28;
                }
                goto block_24;
            }
block_30:
            var_v1_4 = 0;
            if (temp_t0_2 != 0) {
                var_a1 = M2C_FIELD(arg1, s32 ***, 0x90);
loop_32:
                var_a0_2 = *var_a1;
                var_v1_4 += 1;
                if (M2C_FIELD(var_a0_2, s32 *, 4) != arg0) {
                    var_a1 += 4;
                    if (var_v1_4 >= temp_t0_2) {
                    } else {
                        goto loop_32;
                    }
                } else {
block_24:
                    callNodeSlotHandlers(var_a0_2, 0, var_a2, temp_a3_2);
                }
            }
        }
    }
}
