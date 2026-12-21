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

f32 randomFloat01();                                /* extern */
extern u32 gSineIndex;

void func_801CF5C0(void *arg0, void *arg1) {
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 var_fv1;
    f32 var_fv1_2;
    s32 temp_a0;
    s32 var_a0;
    s32 var_v0;
    u8 temp_v0;

    if ((M2C_FIELD(arg1, s32 *, 0x134) != 0) && (M2C_FIELD(arg1, s32 *, 0x18) & 1)) {
        temp_fv1 = M2C_FIELD(arg0, f32 *, 0x2C);
        if (temp_fv1 >= 0.9f) {
            M2C_FIELD(arg0, f32 *, 0x2C) = (f32) ((randomFloat01() * 0.1f) + 0.9f);
        } else {
            temp_fv0 = temp_fv1 * 1.45f;
            var_fv1 = 0.2f;
            M2C_FIELD(arg0, f32 *, 0x2C) = temp_fv0;
            if ((temp_fv0 < 0.2f) || (var_fv1 = 0.91f, (temp_fv0 > 0.91f))) {
                M2C_FIELD(arg0, f32 *, 0x2C) = var_fv1;
            }
        }
        goto block_10;
    }
    temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0x2C) * 0.55f;
    M2C_FIELD(arg0, f32 *, 0x2C) = temp_fv0_2;
    if (temp_fv0_2 <= 0.2f) {
        M2C_FIELD(arg0, f32 *, 0x2C) = 0.0f;
        M2C_FIELD(arg0, s8 *, 0x2B) = 0;
    } else {
block_10:
        M2C_FIELD(arg0, s8 *, 0x2B) = 1;
    }
    if (M2C_FIELD(arg0, s8 *, 0x2B) != 0) {
        temp_a0 = gSineIndex % 12;
        if (temp_a0 >= 9) {
            M2C_FIELD(arg0, s8 *, 0x2B) = 0;
            M2C_FIELD(arg0, f32 *, 0x34) = 0.0f;
            M2C_FIELD(arg0, s32 *, 0x38) = 0;
            M2C_FIELD(arg0, f32 *, 0x2C) = (f32) (M2C_FIELD(arg0, f32 *, 0x2C) * 0.9f);
        } else {
            if (temp_a0 < 6) {
                var_v0 = 1;
                if (temp_a0 >= 3) {
                    var_fv1_2 = M2C_FIELD(arg0, f32 *, 0x2C) + 0.45f;
                    M2C_FIELD(arg0, s32 *, 0x38) = 1;
                    var_v0 = 4;
                } else {
                    var_fv1_2 = M2C_FIELD(arg0, f32 *, 0x2C) + 0.45f;
                    M2C_FIELD(arg0, s32 *, 0x38) = 0;
                }
            } else {
                var_fv1_2 = M2C_FIELD(arg0, f32 *, 0x2C) + 0.45f;
                M2C_FIELD(arg0, s32 *, 0x38) = 2;
                var_v0 = 7;
            }
            M2C_FIELD(arg0, f32 *, 0x34) = var_fv1_2;
            if (temp_a0 != var_v0) {
                M2C_FIELD(arg0, f32 *, 0x34) = (f32) (var_fv1_2 * 0.6f);
            }
        }
        var_a0 = 0;
        if (M2C_FIELD(arg0, s8 *, 0x2B) != 0) {
            
            do {
                temp_v0 = M2C_FIELD((arg0 + var_a0), u8 *, 0x28) + 1;
                M2C_FIELD((arg0 + var_a0), u8 *, 0x28) = temp_v0;
                if ((u32) (temp_v0 & 0xFF) >= 7U) {
                    M2C_FIELD((arg0 + var_a0), u8 *, 0x28) = 0U;
                }
                var_a0 += 1;
                
            } while (var_a0 < 3);
        }
    }
}
