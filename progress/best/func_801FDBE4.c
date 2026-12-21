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

f32 safeSqrt(f32);                             /* extern */
M2C_UNK func_801FDE58(f32 *, M2C_UNK, void *, f32, f32, s32 *); /* extern */
s32 findCellAtPoint(s32, f32, f32);                   /* extern */
f32 getCellSurfaceHeight(s32, f32, f32);                   /* extern */

f32 func_801FDBE4(void *arg0) {
    f32 sp18[2];
    f32 sp20;
    s32 sp24;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 var_fv1;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v0_2;
    void *temp_v0;

    temp_a0 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), s32 *, 0x7C);
    sp24 = temp_a0;
    if (temp_a0 == 0) {
        return 0.5f;
    }
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x1C);
    temp_fv0 = getCellSurfaceHeight(temp_a0, M2C_FIELD(temp_v0, f32 *, 0), M2C_FIELD(temp_v0, f32 *, 8));
    var_fv1 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x1C), f32 *, 4) - temp_fv0;
    if (var_fv1 < 0.0f) {
        var_fv1 = 0.0f;
    }
    temp_fs1 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), f32 *, 0x8C);
    temp_fs0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x10), M2C_UNK **, 0xA4), f32 *, 0x3C);
    temp_fs2 = -temp_fs0;
    temp_fv0_2 = (temp_fs1 + safeSqrt((temp_fs1 * temp_fs1) - (2.0f * temp_fs2 * var_fv1))) / temp_fs0;
    temp_ft1 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x1C), f32 *, 0) + (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), f32 *, 0x88) * temp_fv0_2);
    sp18[0] = temp_ft1;
    temp_ft0 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x1C), f32 *, 8) + (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), f32 *, 0x90) * temp_fv0_2);
    sp18[1] = temp_ft0;
    temp_a0_2 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), s32 *, 0x7C);
    sp20 = temp_fv0_2;
    sp24 = temp_a0_2;
    temp_v0_2 = findCellAtPoint(temp_a0_2, temp_ft1, temp_ft0);
    sp24 = temp_v0_2;
    if (temp_v0_2 != 0) {
        temp_fv0_3 = getCellSurfaceHeight(temp_v0_2, sp18[0], sp18[1]);
        if (temp_fv0_3 != temp_fv0) {
            if (temp_fv0_3 < temp_fv0) {
                func_801FDE58(&sp20, 0x40400000, arg0, temp_fs2, temp_fs1, &sp24);
                func_801FDE58(&sp20, 0x3F4CCCCD, arg0, temp_fs2, temp_fs1, &sp24);
                func_801FDE58(&sp20, 0x3DCCCCCD, arg0, temp_fs2, temp_fs1, &sp24);
            } else {
                func_801FDE58(&sp20, 0xC0400000, arg0, temp_fs2, temp_fs1, &sp24);
                func_801FDE58(&sp20, 0xBF4CCCCD, arg0, temp_fs2, temp_fs1, &sp24);
                func_801FDE58(&sp20, 0xBDCCCCCD, arg0, temp_fs2, temp_fs1, &sp24);
            }
            if (sp20 < 0.25f) {
                sp20 = 0.25f;
            }
        }
    }
    return sp20;
}
