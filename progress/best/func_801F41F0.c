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

f32 func_801F3E60(void *); /* matched callee */
M2C_UNK func_801F3638(void **, void *, s32);        /* extern */
M2C_UNK func_801F3B2C(f32 *, void *, f32, s32);     /* extern */
M2C_UNK func_801F3DC4(f32 *, void *, f32, s32);     /* extern */
extern void *boundsLinkNode;
extern s32 boundsLinkingEnabled;

f32 *func_801F41F0(f32 *arg0, void *arg1, f32 arg2, f32 arg3, f32 arg4, s32 arg5) {
    f32 sp10[2];
    f32 sp18[2];
    f32 sp20[2];
    void *sp28;
    f32 temp_fs1;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 var_fs0;
    f32 var_fv0;
    f32 var_fv1;
    void *var_a1;
    void *var_a1_2;

    temp_fv0 = func_801F3E60(arg1);
    temp_fs1 = temp_fv0 * (1.0f - arg2);
    if ((boundsLinkingEnabled == 0) && ((temp_fs1 + M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 4), f32 *, 0x14)) <= arg3)) {
        var_a1 = boundsLinkNode;
        goto block_6;
    }
    if (arg3 <= temp_fs1) {
        func_801F3DC4(sp18, arg1, arg4, arg5);
        temp_ft0 = (temp_fv0 - (temp_fs1 - arg3)) / temp_fv0;
        var_fv1 = sp18[0] * temp_ft0;
        var_fv0 = sp18[1] * temp_ft0;
        var_a1_2 = arg1;
        goto block_13;
    }
    var_fs0 = temp_fs1;
    sp28 = arg1;
    if (var_fs0 < arg3) {
loop_8:
        func_801F3638(&sp28, sp28, arg5);
        if (sp28 == NULL) {
            var_a1 = arg1;
block_6:
            func_801F3B2C(arg0, var_a1, arg4, arg5);
            return arg0;
        }
        var_fs0 += func_801F3E60(sp28);
        if (!(var_fs0 < arg3)) {
            goto block_12;
        }
        goto loop_8;
    }
block_12:
    func_801F3DC4(sp18, sp28, arg4, arg5);
    temp_fv0_2 = func_801F3E60(sp28);
    temp_ft0_2 = (temp_fv0_2 - (var_fs0 - arg3)) / temp_fv0_2;
    var_fv1 = sp18[0] * temp_ft0_2;
    var_fv0 = sp18[1] * temp_ft0_2;
    var_a1_2 = sp28;
block_13:
    sp18[0] = var_fv1;
    sp18[1] = var_fv0;
    func_801F3B2C(sp20, var_a1_2, arg4, arg5);
    sp10[0] = sp20[0] + sp18[0];
    sp10[1] = sp20[1] + var_fv0;
    M2C_FIELD(arg0, f32 *, 0) = sp10[0];
    M2C_FIELD(arg0, f32 *, 4) = sp10[1];
    return arg0;
}
