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

s32 pointInConvexPolygon(s32 arg0, void *arg1, f32 arg2, f32 arg3) {
    f32 sp0[6];
    f32 temp_ft0;
    f32 temp_ft1;
    s32 var_a3;
    s32 var_t1;
    void *var_a2;
    void *var_t0;
    void *end;

    var_t1 = -1;
    var_a2 = arg1;
    var_t0 = var_a2;
    var_a3 = 0;
    end = arg1 + (arg0 * 8);
    if (arg0 > 0) {
loop_2:
        var_a2 += 8;
        if (var_a2 == end) {
            var_a2 = arg1;
        }
        if (!(var_a3 & 1)) {
            sp0[2] = arg2 - M2C_FIELD(var_a2, f32 *, 0);
            sp0[3] = arg3 - M2C_FIELD(var_a2, f32 *, 4);
        }
        temp_ft0 = M2C_FIELD(var_a2, f32 *, 0) - M2C_FIELD(var_t0, f32 *, 0);
        sp0[0] = temp_ft0;
        temp_ft1 = M2C_FIELD(var_a2, f32 *, 4) - M2C_FIELD(var_t0, f32 *, 4);
        sp0[1] = temp_ft1;
        if (((temp_ft1 * sp0[2]) - (temp_ft0 * sp0[3])) < 0.0f) {
            var_t1 += 1;
        }
        if ((~var_t1 != 0) & (var_t1 != var_a3)) {
            return 0;
        }
        var_a3 += 1;
        var_t0 += 8;
        if (var_a3 < arg0) {
            goto loop_2;
        }
    }
    return 1;
}
