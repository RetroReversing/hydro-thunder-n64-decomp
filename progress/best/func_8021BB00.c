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

M2C_UNK func_8021CD88(void *, s32, u32, s32, s32, s32, f32); /* extern */
extern M2C_UNK D_802615F0;
extern M2C_UNK D_80285C90;
extern M2C_UNK D_80285C98;
extern M2C_UNK D_80285C9C;
extern M2C_UNK D_80285CA0;
extern M2C_UNK D_80287310;
extern M2C_UNK D_80287314;
extern M2C_UNK D_80287318;
extern s32 gSineIndex;

void *func_8021BB00(s32 arg0, M2C_UNK *arg1, void *arg2, u32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_UNK *var_s2;
    s32 *temp_v0;
    s32 *temp_v1;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_v1;
    u32 var_a0;
    u32 var_a0_2;
    u32 var_s1;
    void *temp_s0;
    void *var_v0;

    var_s2 = arg1;
    if (arg3 >= 2U) {
        var_s1 = 0;
        if (var_s2 == NULL) {
            var_s2 = &D_802615F0;
        }
        var_v1 = 0;
loop_4:
        temp_s0 = var_v1 + &D_80285C90;
        if (M2C_FIELD(temp_s0, s8 *, 0x10) != 0) {
            var_s1 += 1;
            var_v1 += 0x48;
            if (var_s1 >= 0x50U) {
                goto block_20;
            }
            goto loop_4;
        }
        M2C_FIELD(temp_s0, s8 *, 0x10) = 1;
        M2C_FIELD(temp_s0, M2C_UNK **, 8) = arg2;
        func_8021CD88(temp_s0, arg0, arg3, arg4, arg5, arg6, M2C_FIELD(arg2, f32 *, 0x54));
        var_a0 = 0;
        var_a1 = 0;
        M2C_FIELD(temp_s0, M2C_UNK **, 4) = var_s2;
loop_8:
        if ((var_a0 == var_s1) || (*((M2C_UNK *)((s8 *)&D_80285CA0 + var_a1)) == 0) || (*((M2C_UNK *)((s8 *)&D_80285C98 + var_a1)) != M2C_FIELD(temp_s0, M2C_UNK **, 8))) {
            var_a0 += 1;
            var_a1 += 0x48;
            if (var_a0 < 0x50U) {
                goto loop_8;
            }
        } else {
            temp_v1 = *((M2C_UNK *)((s8 *)&D_80285C9C + var_a1));
            M2C_FIELD(temp_s0, s32 **, 0xC) = temp_v1;
            *temp_v1 += 1;
        }
        var_v0 = temp_s0;
        if (var_a0 == 0x50) {
            var_a0_2 = 0;
            var_a1_2 = 0;
loop_14:
            var_a0_2 += 1;
            if (*((M2C_UNK *)((s8 *)&D_80287310 + var_a1_2)) != 0) {
                var_a1_2 += 0x30;
                if (var_a0_2 >= 0x50U) {
                    return temp_s0;
                }
                goto loop_14;
            }
            temp_v0 = var_a1_2 + &D_80287310;
            M2C_FIELD(temp_s0, s32 **, 0xC) = temp_v0;
            *temp_v0 = *((M2C_UNK *)((s8 *)&D_80287310 + var_a1_2)) + 1;
            *((M2C_UNK *)((s8 *)&D_80287318 + var_a1_2)) = gSineIndex - 1;
            *((M2C_UNK *)((s8 *)&D_80287314 + var_a1_2)) = 0;
            return temp_s0;
        }
        /* Duplicate return node #21. Try simplifying control flow for better match */
        return var_v0;
    }
block_20:
    var_v0 = NULL;
    return var_v0;
}
