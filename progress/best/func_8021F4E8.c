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

M2C_UNK setVec3(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK vec3Normalize(s32, f32 *);                  /* extern */
f32 sampleSurfaceHeight(void *, f32, f32);                /* extern */
void *findCellAtPoint(M2C_UNK, f32, f32);             /* extern */
extern f32 D_80262D90;
extern f32 D_80262D98;

void func_8021F4E8(s32 arg0, void *arg1, f32 arg2, f32 arg3) {
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs2;
    f32 temp_fv0;
    void *var_s0;

    var_s0 = arg1;
    if (((var_s0 == NULL) && (var_s0 = findCellAtPoint(0, arg2, arg3), (var_s0 == NULL))) || (M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 0x9C), f32 *, 0x9C) == 0.0f)) {
        setVec3(arg0, 0, 0x3F800000, 0);
        return;
    }
    temp_fs0 = arg3 - 0.25f;
    temp_fs2 = sampleSurfaceHeight(var_s0, arg2, arg3 + 0.5f);
    temp_fs0_2 = sampleSurfaceHeight(var_s0, arg2 + 0.4330127f, temp_fs0);
    temp_fs0_3 = temp_fs0_2 - temp_fs2;
    temp_fv0 = sampleSurfaceHeight(var_s0, arg2 - 0.4330127f, temp_fs0) - temp_fs2;
    D_80262D90 = (temp_fv0 - temp_fs0_3) * 0.75f;
    D_80262D98 = (temp_fv0 + temp_fs0_3) * 0.4330127f;
    vec3Normalize(arg0, &D_80262D90);
}
