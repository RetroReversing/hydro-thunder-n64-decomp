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

void func_80231BA0(void *arg0, void *arg1, void *arg2) {
    f32 temp_ft0;
    s32 temp_v0;
    s32 var_t3;
    s32 var_t4;
    void *var_a3;
    void *var_t0;
    void *var_t1;
    void *var_t2;
    void *var_t5;
    void *var_v1;

    var_t2 = arg2;
    var_t1 = arg1;
    var_t5 = arg0;
    var_t4 = 0;
    do {
        var_t3 = 0;
        var_a3 = arg1;
        var_v1 = arg2;
        var_t0 = arg0;
loop_2:
        *(s32 *)(var_t4 + var_t0) = (M2C_FIELD(var_t1, f32 *, 0) * M2C_FIELD(var_v1, f32 *, 0)) + (M2C_FIELD(var_t1, f32 *, 0xC) * M2C_FIELD(var_v1, f32 *, 4)) + (M2C_FIELD(var_t1, f32 *, 0x18) * M2C_FIELD(var_v1, f32 *, 8));
        var_t3 += 1;
        var_v1 += 0xC;
        temp_v0 = var_t0 + 0x30;
        var_t0 += 0xC;
        *(s32 *)(var_t4 + temp_v0) = (M2C_FIELD(var_t2, f32 *, 0x30) * M2C_FIELD(var_a3, f32 *, 0x30)) + (M2C_FIELD(var_t2, f32 *, 0x3C) * M2C_FIELD(var_a3, f32 *, 0x34)) + (M2C_FIELD(var_t2, f32 *, 0x48) * M2C_FIELD(var_a3, f32 *, 0x38));
        var_a3 += 0xC;
        if (var_t3 < 3) {
            goto loop_2;
        }
        M2C_FIELD(var_t5, f32 *, 0x24) = (f32) ((M2C_FIELD(var_t1, f32 *, 0) * M2C_FIELD(arg2, f32 *, 0x24)) + (M2C_FIELD(var_t1, f32 *, 0xC) * M2C_FIELD(arg2, f32 *, 0x28)) + (M2C_FIELD(var_t1, f32 *, 0x18) * M2C_FIELD(arg2, f32 *, 0x2C)) + M2C_FIELD(var_t1, f32 *, 0x24));
        var_t4 += 4;
        temp_ft0 = (M2C_FIELD(var_t2, f32 *, 0x30) * M2C_FIELD(arg1, f32 *, 0x54)) + (M2C_FIELD(var_t2, f32 *, 0x3C) * M2C_FIELD(arg1, f32 *, 0x58)) + (M2C_FIELD(var_t2, f32 *, 0x48) * M2C_FIELD(arg1, f32 *, 0x5C)) + M2C_FIELD(var_t2, f32 *, 0x54);
        var_t1 += 4;
        var_t2 += 4;
        M2C_FIELD(var_t5, f32 *, 0x54) = temp_ft0;
        var_t5 += 4;
    } while (var_t4 < 0xC);
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) (M2C_FIELD(arg1, f32 *, 0x60) * M2C_FIELD(arg2, f32 *, 0x60));
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, f32 *, 0x64) = (f32) (M2C_FIELD(arg1, f32 *, 0x64) * M2C_FIELD(arg2, f32 *, 0x64));
}
