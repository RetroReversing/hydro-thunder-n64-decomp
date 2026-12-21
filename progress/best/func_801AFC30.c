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

s32 updateEffectSlot(s32, f32);
s32 setStickInputs(void *, f32, f32, s32);   /* extern */
extern f32 D_802B084C;
extern char effectSlots[];
extern s32 gCourseIndex;

void func_801AFC30(s32 arg0) {
    f32 temp_ft2;
    f32 temp_fv1;
    f32 var_ft0;
    f32 var_ft0_2;
    f32 var_ft1;
    f32 var_ft2;
    f32 var_fv0;
    f32 var_fv0_2;
    u8 temp_v0;
    void *temp_a0;

    if (((u32) (gCourseIndex - 0xA) < 2U) || (gCourseIndex == 0xC)) {
        updateEffectSlot(arg0, 0.5f);
        return;
    }
    temp_a0 = (arg0 * 0x330) + effectSlots;
    temp_v0 = M2C_FIELD(temp_a0, u8 *, 0x63);
    temp_fv1 = 7.0f - ((f32) temp_v0 * 0.375f);
    temp_ft2 = D_802B084C - M2C_FIELD(temp_a0, f32 *, 0x24);
    if (temp_fv1 < temp_ft2) {
        var_ft1 = 0.0f;
        var_ft0 = 0.0f;
    } else {
        var_ft0_2 = 0.5f;
        if (temp_v0 & 1) {
            var_ft0_2 = -0.5f;
        }
        if (temp_ft2 > 0.0f) {
            var_ft2 = (temp_fv1 - temp_ft2) / temp_fv1;
        } else {
            var_ft2 = 1.0f;
        }
        var_ft0 = var_ft2 * var_ft0_2 * (((f32) M2C_FIELD(temp_a0, u8 *, 0x63) * 0.0625f * 0.5f) + 0.2f);
        var_fv0 = -1.0f;
        var_ft1 = 0.5f * var_ft2;
        if ((var_ft0 < -1.0f) || (var_fv0 = 1.0f, (var_ft0 > 1.0f))) {
            var_ft0 = var_fv0;
        }
        var_fv0_2 = 0.0f;
        if ((var_ft1 < 0.0f) || (var_fv0_2 = 1.0f, (var_ft1 > 1.0f))) {
            var_ft1 = var_fv0_2;
        }
    }
    setStickInputs(temp_a0 + 0x2C, var_ft0, var_ft1, 0);
}
