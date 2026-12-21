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

M2C_UNK updateNodeTransforms(void *);                      /* extern */
M2C_UNK func_801EEDB0(M2C_UNK *, void *, s32);      /* extern */
extern f32 sTimeLimitRate;

void func_801FC16C(void *arg0, s32 arg1) {
    s32 sp24[2];
    M2C_UNK sp10[2];
    f32 temp_fs0;
    void *temp_a0;

    if (M2C_FIELD(arg0, s32 *, 0x74) == 2) {
        temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x9C);
        M2C_FIELD(arg0, s32 *, 0x74) = 0;
        M2C_FIELD(arg0, s32 *, 0x13C) = 0;
        M2C_FIELD(arg0, s32 *, 0x138) = 0;
        M2C_FIELD(temp_a0, s32 *, 0) = (s32) (M2C_FIELD(temp_a0, s32 *, 0) & ~8);
        temp_fs0 = sTimeLimitRate * 0.5f;
        func_801EEDB0(sp10, arg0 + 0x1AC, M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x9C), s32 *, 0xE0) + 0xC);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x9C), f32 *, 0x94) = (f32) (sp24[0] * temp_fs0);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x9C), f32 *, 0x98) = (f32) (sp24[1] * temp_fs0);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x9C), f32 *, 0x9C) = (f32) (sp10[1] * temp_fs0);
        updateNodeTransforms(M2C_FIELD(arg0, M2C_UNK **, 0x9C));
        if (arg1 != 0) {
            M2C_FIELD(arg0, s32 *, 0x80) = (s32) (M2C_FIELD(arg0, s32 *, 0x80) | 0x2000);
        }
    }
}
