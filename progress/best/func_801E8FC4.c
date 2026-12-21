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

M2C_UNK func_801EAAF0(s32, f32, M2C_UNK, M2C_UNK, s32, f32); /* extern */
M2C_UNK splitRaceTime(s32 *, s32 *, s32 *);         /* extern */
extern s32 sRaceModelLoadFailed;
extern M2C_UNK D_8027B470;

void func_801E8FC4(f32 arg1, M2C_UNK arg2, f32 arg3) {
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    s32 sp38;
    f32 var_fs0;
    f32 var_fv0;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_t0;
    u32 var_s0;

    var_fs0 = arg1;
    if (sRaceModelLoadFailed != 0) {
        splitRaceTime(&sp30, &sp34, &sp38);
        if (sp30 >= 0x64) {
            sp30 = 0x63;
        }
        if (sp34 >= 0x3C) {
            sp34 = 0x3B;
        }
        if (sp38 >= 0x64) {
            sp38 = 0x63;
        }
        var_s0 = 0;
        sp18 = sp30 / 10;
        temp_a2 = sp30 % 10;
        temp_a3 = sp34 % 10;
        sp20 = sp34 / 10;
        sp30 = temp_a2;
        sp1C = temp_a2;
        sp34 = temp_a3;
        sp24 = temp_a3;
        temp_t0 = sp38 % 10;
        sp28 = sp38 / 10;
        sp38 = temp_t0;
        sp2C = temp_t0;
        do {
            func_801EAAF0(*((*((s32 *)((u8 *)&sp18 + var_s0 * 4)) * 4) + &D_8027B470), var_fs0, arg2, 0x3F800000, 0, arg3);
            if (var_s0 == 1) {
                var_fs0 += arg3 * 9.0f;
                func_801EAAF0(M2C_FIELD(&D_8027B470, s32 *, 0x28), var_fs0, arg2, 0x3F800000, 0, arg3);
                var_fv0 = arg3 * 11.0f;
            } else if (var_s0 == 3) {
                var_fs0 += arg3 * 8.0f;
                func_801EAAF0(M2C_FIELD(&D_8027B470, s32 *, 0x2C), var_fs0, arg2, 0x3F800000, 0, arg3);
                var_fv0 = arg3 * 13.0f;
            } else {
                var_fv0 = arg3 * 16.0f;
            }
            var_fs0 += var_fv0;
            var_s0 += 1;
        } while (var_s0 < 6U);
    }
}
