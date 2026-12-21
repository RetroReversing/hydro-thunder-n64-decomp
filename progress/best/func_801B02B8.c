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

M2C_UNK func_801B0174();                            /* extern */
extern M2C_UNK D_802566C8;
extern M2C_UNK D_802566FC;
extern M2C_UNK D_80256790;
extern f64 D_802683F0;
extern f64 D_802683F8;
extern f64 D_80268400;
extern f32 D_802745A8;
extern s32 D_802745AC;
extern s32 D_802745B0;
extern f32 D_802745B4;
extern f32 D_802745B8;
extern f32 D_802745BC;
extern f32 D_802745C0;
extern f32 D_802745C4;
extern f32 D_802745C8;
extern f32 D_802745CC;
extern u32 activeEffectSlotCount;
extern void *activeEffectSlots;
extern s32 gCourseIndex;

void func_801B02B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5) {
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 var_ft0_3;
    f32 var_ft1;
    f32 var_ft2;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv0_4;
    f64 var_ft0;
    f64 var_ft0_2;
    f64 var_ft1_2;
    s32 temp_v0;
    u32 var_a0;
    void **var_a1;
    void *temp_v1;

    func_801B0174();
    D_802745CC = 30.0f;
    var_a0 = 0;
    if (activeEffectSlotCount != 0) {
        var_a1 = &activeEffectSlots;
        do {
            temp_v1 = *var_a1;
            var_a0 += 1;
            if (M2C_FIELD(temp_v1, s32 *, 0) & 1) {
                temp_fv1 = *((M2C_FIELD(temp_v1, u16 *, 6)) + &D_80256790);
                if (temp_fv1 < D_802745CC) {
                    D_802745CC = temp_fv1;
                }
            }
            var_a1 += 4;
        } while (var_a0 < (u32) activeEffectSlotCount);
    }
    var_ft0 = (f64) arg0;
    if (arg0 < 0) {
        var_ft0 += D_802683F0;
    }
    D_802745AC = arg1;
    D_802745B0 = arg2;
    D_802745A8 = (f32) var_ft0 * 0.01f;
    if (arg2 != 0) {
        var_ft0_2 = (f64) arg3;
        if (arg3 < 0) {
            var_ft0_2 += D_802683F8;
        }
        var_fv0 = (f32) var_ft0_2 / 100.0f;
    } else {
        var_fv0 = 1.0f;
    }
    D_802745B4 = var_fv0;
    temp_fv1_2 = D_802745B4 - arg4;
    D_802745B8 = arg4;
    D_802745BC = arg5;
    if (temp_fv1_2 > 0.0f) {
        if (temp_fv1_2 < 0.03f) {
            var_fv0_2 = temp_fv1_2 * 33.333336f;
            goto block_18;
        }
        D_802745C0 = 0.0f;
    } else {
        var_fv0_2 = 1.0f;
block_18:
        D_802745C0 = var_fv0_2;
    }
    temp_fv1_3 = D_802745B4 - D_802745BC;
    if (temp_fv1_3 > 0.0f) {
        if (temp_fv1_3 < 0.03f) {
            var_fv0_3 = temp_fv1_3 * 33.333336f;
            goto block_24;
        }
        D_802745C4 = 0.0f;
    } else {
        var_fv0_3 = 1.0f;
block_24:
        D_802745C4 = var_fv0_3;
    }
    temp_fv0 = 1.0f - D_802745A8;
    if (!(temp_fv0 <= 0.5f)) {
        temp_v0 = gCourseIndex;
        var_ft2 = *(&D_802566C8 + temp_v0);
        var_ft1 = *(&D_802566FC + temp_v0);
        var_ft0_3 = 2.0f * (temp_fv0 - 0.5f);
    } else {
        var_ft2 = 0.0f;
        var_ft1 = *(&D_802566C8 + gCourseIndex);
        var_ft0_3 = 2.0f * temp_fv0;
    }
    temp_fv1_4 = var_ft2 + var_ft1 + D_802745CC;
    var_ft1_2 = (f64) D_802745AC;
    if (D_802745AC < 0) {
        var_ft1_2 += D_80268400;
    }
    temp_fv1_5 = (var_ft2 + (var_ft0_3 * var_ft1)) - ((f32) var_ft1_2 * (temp_fv1_4 * 0.5f));
    D_802745C8 = temp_fv1_5;
    if (D_802745B0 != 0) {
        var_fv0_4 = D_802745C4;
        if (var_fv0_4 < D_802745C0) {
            var_fv0_4 = D_802745C0;
        }
        D_802745C8 = temp_fv1_5 - (var_fv0_4 * (temp_fv1_4 * 0.9f));
    }
    temp_fv0_2 = -D_802745CC;
    if (D_802745C8 < temp_fv0_2) {
        D_802745C8 = temp_fv0_2;
    }
}
