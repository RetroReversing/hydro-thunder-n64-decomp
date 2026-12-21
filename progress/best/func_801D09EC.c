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

M2C_UNK func_801D0C20(void *, void *);              /* extern */
M2C_UNK func_801D1E50(void *, void *);              /* extern */

void func_801D09EC(void *arg0) {
    s16 temp_v0;
    void *temp_s0;
    void *temp_s1;

    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x10);
    temp_s1 = M2C_FIELD(temp_s0, M2C_UNK **, 0x5C);
    if (((u16) M2C_FIELD(temp_s0, u16 *, 0x5A) >= 2U) && (temp_v0 = M2C_FIELD(temp_s0, s16 *, 0x58), (temp_v0 >= 0)) && (temp_v0 < 2)) {
        func_801D0C20(temp_s1, temp_s0);
        if (M2C_FIELD(temp_s0, u16 *, 0x5A) != 3) {
            M2C_FIELD(temp_s1, s32 *, 0x90) = 0;
            return;
        }
        if (M2C_FIELD(temp_s0, s32 *, 0) & 4) {
            M2C_FIELD(temp_s1, s32 *, 0x90) = 0;
            return;
        }
        func_801D1E50(temp_s1, temp_s0);
    }
}
