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

M2C_UNK vec2Normalize(f32 *);                       /* extern */
extern void *D_802779DC;
extern f32 D_802779E4;
extern f32 D_802779E8;

s32 func_801C565C(void *arg0) {
    f32 sp10[2];
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    s32 var_v1;
    void *var_s1;

    var_s1 = arg0 + 8;
    if (!(M2C_FIELD(arg0, s32 *, 0) & 1)) {
        var_s1 = M2C_FIELD(arg0, M2C_UNK **, 4);
    }
    temp_fv1 = M2C_FIELD(var_s1, f32 *, 0) - M2C_FIELD(D_802779DC, f32 *, 0);
    temp_fv0 = M2C_FIELD(var_s1, f32 *, 8) - M2C_FIELD(D_802779DC, f32 *, 8);
    temp_fv1_2 = (temp_fv1 * temp_fv1) + (temp_fv0 * temp_fv0);
    M2C_FIELD(arg0, f32 *, 0x40) = temp_fv1_2;
    if (M2C_FIELD(arg0, s32 *, 0) & 4) {
        if (M2C_FIELD(arg0, f32 *, 0x34) <= temp_fv1_2) {
            var_v1 = 0;
        } else {
            sp10[0] = M2C_FIELD(var_s1, f32 *, 0) - M2C_FIELD(D_802779DC, f32 *, 0);
            sp10[1] = M2C_FIELD(var_s1, f32 *, 8) - M2C_FIELD(D_802779DC, f32 *, 8);
            vec2Normalize(sp10);
            temp_ft1 = (sp10[0] * D_802779E4) + (sp10[1] * D_802779E8);
            M2C_FIELD(arg0, f32 *, 0x48) = temp_ft1;
            if (!(temp_ft1 > 0.0f)) {
                temp_fv1_3 = M2C_FIELD(arg0, f32 *, 0x34) * ((-temp_ft1 * 0.45f) + (temp_ft1 + 1.0f));
                var_v1 = 0;
                if (M2C_FIELD(arg0, f32 *, 0x40) < temp_fv1_3) {
                    M2C_FIELD(arg0, f32 *, 0x4C) = temp_fv1_3;
                    goto block_9;
                }
            } else {
                goto block_9;
            }
        }
    } else {
        var_v1 = 0;
        if (temp_fv1_2 < M2C_FIELD(arg0, f32 *, 0x34)) {
block_9:
            var_v1 = 1;
        }
    }
    if (var_v1 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0) & 8) {
            temp_fv0_2 = M2C_FIELD(D_802779DC, f32 *, 4) - M2C_FIELD(var_s1, f32 *, 4);
            temp_fv0_3 = temp_fv0_2 * temp_fv0_2;
            M2C_FIELD(arg0, f32 *, 0x50) = temp_fv0_3;
            if (M2C_FIELD(arg0, f32 *, 0x34) <= temp_fv0_3) {
                var_v1 = 0;
            }
        }
    }
    return var_v1;
}
