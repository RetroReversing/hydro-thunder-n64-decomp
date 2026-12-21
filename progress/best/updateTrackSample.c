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

f32 func_801F3454();
f32 func_801F440C();
f32 func_801F4574();
extern s32 boundsLinkingEnabled;
extern s32 D_802C7F80;

void updateTrackSample(void *arg0, void *arg1, void *arg2) {
    f32 temp_fs0;
    f32 temp_ft1;
    f32 var_fv0;
    void *temp_v1;

    M2C_FIELD(arg2, s32 **, 8) = arg0;
    M2C_FIELD(arg2, f32 *, 0xC) = func_801F440C(arg0, M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4));
    temp_v1 = M2C_FIELD(arg2, s32 **, 8);
    M2C_FIELD(arg2, f32 *, 0x10) = func_801F4574(arg0, M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4));
    M2C_FIELD(arg2, f32 *, 0x18) = (f32) M2C_FIELD(arg2, f32 *, 0x14);
    temp_ft1 = M2C_FIELD(M2C_FIELD(temp_v1, s32 **, 4), f32 *, 0x14);
    temp_fs0 = (M2C_FIELD(M2C_FIELD(temp_v1, s32 **, 8), f32 *, 0x14) - temp_ft1) * (1.0f - M2C_FIELD(arg2, f32 *, 0xC));
    if (boundsLinkingEnabled != 0) {
        var_fv0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg2, s32 **, 8), s32 **, 4), f32 *, 0x14) + ((f32) (D_802C7F80 - (M2C_FIELD(arg2, s32 *, 0x3C) + 1)) * func_801F3454());
    } else {
        var_fv0 = temp_ft1;
    }
    M2C_FIELD(arg2, f32 *, 0x14) = (f32) (temp_fs0 + var_fv0);
    M2C_FIELD(arg2, f32 *, 0x20) = (f32) (temp_fs0 + M2C_FIELD(M2C_FIELD(M2C_FIELD(arg2, s32 **, 8), s32 **, 4), f32 *, 0x14));
}
