/* Partial candidate from function #356482286133 in project #83; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s32 __osPfsGetStatus(s32, s32);                        /* extern */
s32 __osCheckId(void *);                          /* extern */
s32 __osContRamRead(s32, s32, s32, s32 *);            /* extern */

s32 osPfsFindFile(void *arg0, s32 arg1, s32 arg2, u8 *arg3, u8 *arg4, s32 *arg5) {
    s32 sp14;
    s32 sp10;
    u8 sp1C;
    u8 sp20;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_s1;
    s32 var_t0;
    s32 var_v0;
    u8 *var_a1;
    u8 *var_a1_2;
    u8 *var_a2;
    u8 *var_a2_2;

    if (M2C_FIELD(arg0, s32 *, 0) & 1) {
        var_v0 = __osCheckId(arg0);
        if (var_v0 == 0) {
            var_s1 = 0;
            if (M2C_FIELD(arg0, s32 *, 0x50) > 0) {
loop_4:
                temp_v0_2 = __osContRamRead(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, s32 *, 0x5C) + var_s1) & 0xFFFF, &sp10);
                var_v0 = temp_v0_2;
                if (temp_v0_2 == 0) {
                    temp_v0 = __osPfsGetStatus(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8));
                    if (temp_v0 == 0) {
                        if ((sp14 == (arg1 & 0xFFFF)) && (sp10 == arg2)) {
                            var_t0 = 0;
                            if (arg3 != NULL) {
                                var_a0 = 0;
                                var_a2 = arg3;
                                var_a1 = &sp20;
loop_10:
                                var_a2 += 1;
                                if (*var_a1 == *var_a2) {
                                    var_a0 += 1;
                                    var_a1 += 1;
                                    if (var_a0 < 0x10) {
                                        goto loop_10;
                                    }
                                } else {
                                    var_t0 = 1;
                                }
                            }
                            if ((arg4 != NULL) & (var_t0 == 0)) {
                                var_a0_2 = 0;
                                var_a2_2 = arg4;
                                var_a1_2 = &sp1C;
loop_14:
                                var_a2_2 += 1;
                                if (*var_a1_2 == *var_a2_2) {
                                    var_a0_2 += 1;
                                    var_a1_2 += 1;
                                    if (var_a0_2 < 4) {
                                        goto loop_14;
                                    }
                                } else {
                                    var_t0 = 1;
                                }
                            }
                            if (var_t0 == 0) {
                                *arg5 = var_s1;
                                goto block_18;
                            }
                            goto block_21;
                        }
block_21:
                        var_s1 += 1;
                        if (var_s1 >= M2C_FIELD(arg0, s32 *, 0x50)) {
                            goto block_22;
                        }
                        goto loop_4;
                    }
block_18:
                    return temp_v0;
                }
                /* Duplicate return node #24. Try simplifying control flow for better match */
                return var_v0;
            }
block_22:
            *arg5 = -1;
            goto block_23;
        }
        /* Duplicate return node #24. Try simplifying control flow for better match */
        return var_v0;
    }
block_23:
    var_v0 = 5;
    return var_v0;
}
