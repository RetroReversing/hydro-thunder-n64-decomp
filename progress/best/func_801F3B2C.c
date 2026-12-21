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

void func_801F3684(s32 *, s32 *, s32); /* matched callee */
void * evalLinePoint(void *, void *, f32); /* matched callee */
void *func_801F3B2C(void *arg0, s32 *arg1, f32 arg2, s32 arg3) {
    s32 sp10[2];
    s32 sp18;
    void *var_a1;

    if ((M2C_FIELD(arg1, s32 *, 0) & 2) && (func_801F3684(&sp18, arg1, arg3), (sp18 != 0))) {
        var_a1 = M2C_FIELD(sp18, M2C_UNK **, 4);
    } else {
        var_a1 = M2C_FIELD(arg1, M2C_UNK **, 8);
    }
    evalLinePoint(sp10, var_a1, arg2);
    M2C_FIELD(arg0, s32 *, 0) = sp10[0];
    M2C_FIELD(arg0, s32 *, 4) = sp10[1];
    return arg0;
}
