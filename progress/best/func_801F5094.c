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

M2C_UNK requestSlotUpdate(M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
f32 safeSqrt(f32);                             /* extern */
extern f32 D_8027E108;
extern void *D_8027E10C;
extern s32 D_8027E118;
extern s32 sActiveSlot;
extern s32 D_802CA810;

void func_801F5094(void) {
    f32 temp_ft0;
    s32 temp_a2;
    s32 var_a3;

    if ((D_8027E108 != -1.0f) && (sActiveSlot != 0)) {
        temp_ft0 = M2C_FIELD(D_8027E10C, f32 *, 0x7C) * 230.0f;
        temp_a2 = (s32) ((400.0f - safeSqrt(D_8027E108)) * 0.0025f * 119.85f);
        if (temp_ft0 >= 2.1474836e9f) {
            var_a3 = (s32) (temp_ft0 - 2.1474836e9f) | 0x80000000;
        } else {
            var_a3 = (s32) temp_ft0;
        }
        requestSlotUpdate(-1, 1, temp_a2, var_a3 & 0xFF, 0x37);
    }
    D_8027E118 = D_802CA810 * 2;
    D_8027E108 = -1.0f;
}
