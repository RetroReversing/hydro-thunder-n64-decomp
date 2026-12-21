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

extern u8 D_8025E030[];
extern s32 D_8027E414;
extern void *D_8027E418;

s32 func_8020695C(u8 *arg0) {
    s32 temp_a2;
    s32 temp_v0;
    s32 var_a1;
    u8 *var_a0;

    var_a0 = arg0;
    var_a1 = 0;
    temp_a2 = var_a0 + 0x50;
loop_1:
    temp_v0 = *var_a0 - 0x20;
    if (temp_v0 >= 0) {
        var_a0 += 1;
        var_a1 += M2C_FIELD(((*(D_8025E030 + temp_v0) * 4) + D_8027E414), u8 *, 2) + M2C_FIELD(D_8027E418, u8 *, 2);
        if ((s32) var_a0 < temp_a2) {
            goto loop_1;
        }
    }
    return var_a1;
}
