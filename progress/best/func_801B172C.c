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

s32 func_801B20A0(s32, void *, u32);                /* extern */
M2C_UNK copyVec3(void *, s32);                 /* extern */

s32 func_801B172C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK32 var_fv0;
    s32 var_v0;
    s32 var_v0_3;
    u32 temp_a2;
    u32 var_v1;

    if (((arg1 == 0) | (arg0 == NULL)) == 0) {
        temp_a2 = arg2 - 1;
        if (temp_a2 < 0xFU) {
            switch (arg2) {
            case 1:
                M2C_FIELD(arg0, s32 *, 0) = 6;
                if (func_801B20A0(arg1, arg0, temp_a2) != 0) {
                    M2C_FIELD(arg0, M2C_UNK32 *, 4) = 0;
                    M2C_FIELD(arg0, M2C_UNK32 *, 8) = 0;
                    M2C_FIELD(arg0, M2C_UNK32 *, 0xC) = 0;
                    M2C_FIELD(arg0, s32 *, 0x10) = 0;
                    if (arg3 & 1) {
                        u32 var_v0_2;
                        var_v0_2 = (arg3 * 2) + 1;
                        M2C_FIELD(arg0, u32 *, 0x24) = var_v0_2;
                    } else {
                        u32 var_v0_2;
                        var_v0_2 = (arg3 * 4) + 2;
                        M2C_FIELD(arg0, u32 *, 0x24) = var_v0_2;
                    }
                    var_v1 = M2C_FIELD(arg0, u32 *, 0x24);
loop_9:
                    if (var_v1 >= (u16) *M2C_FIELD(arg0, u16 **, 0x14)) {
                        var_v1 = (var_v1 + 1) - *M2C_FIELD(arg0, u16 **, 0x14);
                        M2C_FIELD(arg0, u32 *, 0x24) = var_v1;
                        goto loop_9;
                    }
                    M2C_FIELD(arg0, s32 *, 0x30) = arg4;
                    copyVec3(arg0 + 0x34, arg5);
                    return 1;
                }
                goto block_31;
            case 10:
                var_v0_3 = 0xE;
block_17:
                M2C_FIELD(arg0, s32 *, 0) = var_v0_3;
                if (func_801B20A0(arg1, arg0, temp_a2) != 0) {
                    M2C_FIELD(arg0, M2C_UNK32 *, 4) = 0;
                    M2C_FIELD(arg0, M2C_UNK32 *, 8) = 0;
                    M2C_FIELD(arg0, M2C_UNK32 *, 0xC) = 0;
                    M2C_FIELD(arg0, s32 *, 0x10) = 0;
                    M2C_FIELD(arg0, s32 *, 0x30) = arg4;
                    copyVec3(arg0 + 0x34, arg5);
                    return 1;
                }
                goto block_31;
            case 11:
                var_v0_3 = 0x16;
                goto block_17;
            case 12:
                var_v0_3 = 0x1E;
                goto block_17;
            case 13:
                var_v0_3 = 8;
                goto block_17;
            case 14:
                var_v0_3 = 0x10;
                goto block_17;
            case 15:
                var_v0_3 = 0x18;
                goto block_17;
            case 2:
                M2C_FIELD(arg0, s32 *, 0) = 7;
                var_v0 = 0;
                if (func_801B20A0(arg1, arg0, temp_a2) != 0) {
                    var_fv0 = 0x3F800000;
                    M2C_FIELD(arg0, s32 *, 0x10) = 0;
block_27:
                    M2C_FIELD(arg0, M2C_UNK32 *, 4) = var_fv0;
                    M2C_FIELD(arg0, M2C_UNK32 *, 8) = var_fv0;
                    M2C_FIELD(arg0, M2C_UNK32 *, 0xC) = var_fv0;
                    goto block_33;
                }
                /* Duplicate return node #34. Try simplifying control flow for better match */
                return var_v0;
            case 3:
                M2C_FIELD(arg0, s32 *, 0) = 7;
                var_v0 = 0;
                if (func_801B20A0(arg1, arg0, temp_a2) != 0) {
                    var_fv0 = 0x40000000;
                    M2C_FIELD(arg0, s32 *, 0x10) = 0;
                    goto block_27;
                }
                /* Duplicate return node #34. Try simplifying control flow for better match */
                return var_v0;
            case 4:
                M2C_FIELD(arg0, s32 *, 0) = 7;
                var_v0 = 0;
                if (func_801B20A0(arg1, arg0, temp_a2) != 0) {
                    var_fv0 = 0x40800000;
                    M2C_FIELD(arg0, s32 *, 0x10) = 0;
                    goto block_27;
                }
                /* Duplicate return node #34. Try simplifying control flow for better match */
                return var_v0;
            case 5:
                M2C_FIELD(arg0, s32 *, 0) = 7;
                var_v0 = 0;
                if (func_801B20A0(arg1, arg0, temp_a2) != 0) {
                    var_fv0 = 0x40A00000;
                    M2C_FIELD(arg0, s32 *, 0x10) = 0;
                    goto block_27;
                }
                /* Duplicate return node #34. Try simplifying control flow for better match */
                return var_v0;
            case 6:
                M2C_FIELD(arg0, s32 *, 0) = 7;
                if (func_801B20A0(arg1, arg0, temp_a2) != 0) {
                    M2C_FIELD(arg0, s32 *, 0x10) = 0;
                    M2C_FIELD(arg0, M2C_UNK32 *, 4) = 0x41200000;
                    M2C_FIELD(arg0, M2C_UNK32 *, 8) = 0x40A00000;
                    M2C_FIELD(arg0, M2C_UNK32 *, 0xC) = 0x41200000;
                    goto block_33;
                }
                goto block_31;
            }
        } else {
block_33:
            var_v0 = 1;
            return var_v0;
        }
    } else {
block_31:
        return 0;
    }
}
