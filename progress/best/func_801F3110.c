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

M2C_UNK resolveRingPoint(f32 *, M2C_UNK *, s32);
extern void *D_802BA530;

s32 func_801F3110(f32 arg0, f32 arg1) {
    f32 sp10[4];
    M2C_UNK sp20[4];
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fs0;
    s32 temp_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s4;
    u32 var_s3;
    void *temp_v1;

    temp_v1 = D_802BA530;
    var_s4 = 1;
    sp10[2] = arg0;
    sp10[3] = arg1;
    var_s3 = 0;
    var_s2 = 0;
    if (M2C_FIELD(temp_v1, u32 *, 0x170) != 0) {
        var_s1 = 0;
        do {
            temp_s0 = M2C_FIELD(D_802BA530, s32 *, 0x1B0) + var_s1;
            resolveRingPoint(sp10, &sp20, temp_s0);
            temp_fv1 = sp10[2] - sp10[0];
            temp_fv0 = sp10[3] - sp10[1];
            temp_fv1_2 = (temp_fv1 * temp_fv1) + (temp_fv0 * temp_fv0);
            if (var_s4 != 0) {
                var_fs0 = temp_fv1_2;
                var_s2 = temp_s0;
                var_s4 = 0;
            } else if (temp_fv1_2 < var_fs0) {
                var_fs0 = temp_fv1_2;
                var_s2 = temp_s0;
            }
            var_s3 += 1;
            var_s1 += 0x1C;
        } while (var_s3 < (u32) M2C_FIELD(D_802BA530, u32 *, 0x170));
    }
    return var_s2;
}
