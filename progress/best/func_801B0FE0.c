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

f32 evalRangeCurve(void *, f32); /* matched callee */
extern M2C_UNK D_802BA5B8;

void func_801B0FE0(u32 arg0, f32 arg1) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp1C;
    s32 sp20;
    M2C_UNK *var_s0;
    u32 var_s1;

    var_s1 = 0;
    if (arg0 != 0) {
        var_s0 = &D_802BA5B8;
        __repair_rows: {
            sp10 = M2C_FIELD(var_s0, f32 *, 0x14);
            sp14 = M2C_FIELD(var_s0, f32 *, 0x10);
            sp18 = M2C_FIELD(var_s0, f32 *, 0);
            var_s1 += 1;
            sp20 = 1;
            sp1C = M2C_FIELD(var_s0, f32 *, 4);
            M2C_FIELD(var_s0, f32 *, 0x18) = evalRangeCurve(&sp10, arg1);
            var_s0 += 0x1C;
        }
if (var_s1 < arg0) goto __repair_rows;
    }
}
