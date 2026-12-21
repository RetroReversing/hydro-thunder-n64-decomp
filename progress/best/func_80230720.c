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

M2C_UNK loadIdentityMatrix();                            /* extern */
extern M2C_UNK gSineTable;

void func_80230720(void *arg0, s32 arg1, void *arg2) {
    f32 temp_fa0;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft3;
    f32 temp_fv0;
    f32 temp_fv1;

    loadIdentityMatrix();
    temp_fv0 = *((M2C_UNK *)((s8 *)&gSineTable + (((s32) (arg1 + 0x4000) >> 2) & 0x3FFC)));
    temp_fv1 = M2C_FIELD(arg2, f32 *, 0);
    temp_ft0 = *((M2C_UNK *)((s8 *)&gSineTable + ((arg1 >> 2) & 0x3FFC)));
    temp_fa0 = M2C_FIELD(arg2, f32 *, 8);
    temp_ft1 = -temp_ft0;
    temp_ft3 = M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x24) = temp_fv1;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, f32 *, 0x28) = temp_ft3;
    M2C_FIELD(arg0, f32 *, 0x50) = temp_fv0;
    M2C_FIELD(arg0, f32 *, 0x30) = temp_fv0;
    M2C_FIELD(arg0, f32 *, 0x20) = temp_fv0;
    M2C_FIELD(arg0, f32 *, 0) = temp_fv0;
    M2C_FIELD(arg0, f32 *, 0x38) = temp_ft0;
    M2C_FIELD(arg0, f32 *, 0x18) = temp_ft0;
    M2C_FIELD(arg0, f32 *, 0x2C) = temp_fa0;
    M2C_FIELD(arg0, f32 *, 0x48) = temp_ft1;
    M2C_FIELD(arg0, f32 *, 8) = temp_ft1;
    M2C_FIELD(arg0, f32 *, 0x58) = (f32) -temp_ft3;
    M2C_FIELD(arg0, f32 *, 0x64) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x60) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x54) = (f32) ((temp_ft0 * temp_fa0) - (temp_fv0 * temp_fv1));
    M2C_FIELD(arg0, f32 *, 0x5C) = (f32) ((temp_ft1 * temp_fv1) - (temp_fv0 * temp_fa0));
}
