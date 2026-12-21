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

extern void *matrixStackTop;

void *findLodByDistance(void *arg0, s32 *arg1) {
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    s32 var_v1;
    void *temp_a2;
    void *var_a0;
    void *var_v0;

    var_a0 = arg0;
    temp_a2 = M2C_FIELD(var_a0, M2C_UNK **, 0xA8);
    var_v1 = 0;
    if (temp_a2 != NULL) {
        temp_ft0 = M2C_FIELD(matrixStackTop, f32 *, 0x54);
        temp_fv0 = M2C_FIELD(matrixStackTop, f32 *, 0x58);
        temp_fv1 = M2C_FIELD(matrixStackTop, f32 *, 0x5C);
        var_v0 = temp_a2;
loop_2:
        if (M2C_FIELD(var_v0, f32 *, 0xA4) < ((temp_ft0 * temp_ft0) + (temp_fv0 * temp_fv0) + (temp_fv1 * temp_fv1))) {
            var_a0 = var_v0;
            var_v0 = M2C_FIELD(var_a0, M2C_UNK **, 0xA8);
            var_v1 += 1;
            if (var_v0 != NULL) {
                goto loop_2;
            }
        }
    }
    if (arg1 != NULL) {
        *arg1 = var_v1;
    }
    return var_a0;
}
