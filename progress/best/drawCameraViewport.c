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

float mathCosf(float); /* matched callee */
float mathSinf(float); /* matched callee */
M2C_UNK func_801EAFD0(void *, s32, s32, M2C_UNK);   /* extern */
M2C_UNK func_8020AF10(s32, void *);                 /* extern */
M2C_UNK guLookAt(s32, f32, f32, f32);               /* extern */
M2C_UNK guPerspective(s32, void *, M2C_UNK, M2C_UNK, f32, f32, f32); /* extern */
extern s32 D_8025F5C4;
extern s32 D_8025F5D0;
extern f32 gCameraAngleX;
extern f32 gCameraAngleY;
extern f32 D_8025F600;
extern f32 D_8025F604;
extern f32 D_8025F608;
extern f32 D_8025F60C;
extern s32 D_8025F610;
extern f64 D_80270680;
extern f64 D_80270688;
extern void *gSubDlCursor;
extern M2C_UNK D_802B62A0;
extern M2C_UNK D_802BA590;
extern s32 gMatrixPool;

typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8020AF28_temp_v1;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
} Rec_func_8020AF28_temp_a0;

void drawCameraViewport(void) {
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fs1_3;
    f32 temp_fs2;
    f32 temp_fs2_2;
    f32 temp_fs3;
    f32 temp_fs3_2;
    f32 var_a1;
    f32 var_a2;
    f32 var_a3;
    f32 var_fs3;
    f64 temp_fs0;
    s32 temp_a1;
    s32 temp_a2;
    s32 var_a0;
    s32 var_v0;
    s32 var_v1;
    u16 temp_v1_2;
    void *temp_a0;
    void *temp_v1;

    var_fs3 = D_8025F604;
    var_v0 = 1;
    if (!(var_fs3 > -1.0f)) {
        var_v0 = 0;
    }
    var_v1 = 1;
    if (!(var_fs3 < 1.0f)) {
        var_v1 = 0;
    }
    if (var_v0 & var_v1) {
        var_fs3 = 1.0f;
    }
    temp_fs0 = D_80270680;
    temp_fs2 = mathCosf((f32) ((f64) -gCameraAngleY / temp_fs0)) * 0.0f;
    temp_fs2_2 = temp_fs2 + (var_fs3 * mathSinf((f32) ((f64) -gCameraAngleY / temp_fs0)));
    temp_fs1 = var_fs3 * mathCosf((f32) ((f64) -gCameraAngleY / temp_fs0));
    temp_fs3 = temp_fs1 - (mathSinf((f32) ((f64) -gCameraAngleY / temp_fs0)) * 0.0f);
    temp_fs1_2 = mathCosf((f32) ((f64) -gCameraAngleX / temp_fs0)) * 0.0f;
    temp_fs1_3 = temp_fs1_2 + (temp_fs3 * mathSinf((f32) ((f64) -gCameraAngleX / temp_fs0)));
    temp_fs0_2 = temp_fs3 * mathCosf((f32) ((f64) -gCameraAngleX / temp_fs0));
    temp_fs3_2 = temp_fs0_2 - (mathSinf((f32) ((f64) -gCameraAngleX / temp_fs0)) * 0.0f);
    if (D_8025F610 != 0) {
        var_a3 = -10.0f;
        var_a1 = 0.0f;
        var_a2 = D_8025F600;
        var_a0 = gMatrixPool + ((D_8025F5D0 << 6) + 0x9C0);
    } else {
        var_a1 = temp_fs1_3;
        var_a2 = temp_fs2_2;
        var_a3 = temp_fs3_2;
        var_a0 = gMatrixPool + ((D_8025F5D0 << 6) + 0x9C0);
    }
    guLookAt(var_a0, var_a1, var_a2, var_a3);
    temp_v1 = gSubDlCursor;
    gSubDlCursor = temp_v1 + 8;
    (((Rec_func_8020AF28_temp_v1 *) temp_v1)->m0) = 0xE7000000;
    (((Rec_func_8020AF28_temp_v1 *) temp_v1)->m4) = 0;
    func_8020AF10(gMatrixPool + ((D_8025F5C4 << 6) + 0x100), (D_8025F5C4 * 2) + &D_802B62A0);
    guPerspective(gMatrixPool + ((D_8025F5C4 << 6) + 0x100), (D_8025F5C4 * 2) + &D_802B62A0, 0x428C0000, 0x3FAAAAAB, D_8025F608, D_8025F60C, 1.0f);
    guPerspective(gMatrixPool + ((D_8025F5C4 << 6) + 0x500), (D_8025F5C4 * 2) + &D_802BA590, 0x428C0000, 0x3FAAAAAB, (f32) ((f64) D_8025F608 + D_80270688), 12750.0f, 1.0f);
    temp_a0 = gSubDlCursor;
    (((Rec_func_8020AF28_temp_a0 *) temp_a0)->m0) = 0xDA380007;
    (((Rec_func_8020AF28_temp_a0 *) temp_a0)->m4) = (s32) (gMatrixPool + ((D_8025F5C4 << 6) + 0x100));
    (((Rec_func_8020AF28_temp_a0 *) temp_a0)->m10) = 0xDB0E0000;
    (((Rec_func_8020AF28_temp_a0 *) temp_a0)->m8) = 0xDA380005;
    (((Rec_func_8020AF28_temp_a0 *) temp_a0)->mC) = (s32) (gMatrixPool + ((D_8025F5D0 << 6) + 0x9C0));
    temp_v1_2 = *(s32 *)((D_8025F5C4 * 2) + &D_802B62A0);
    gSubDlCursor = temp_a0 + 8;
    gSubDlCursor = temp_a0 + 0x10;
    temp_a1 = D_8025F5D0 + 1;
    temp_a2 = D_8025F5C4 + 1;
    gSubDlCursor = temp_a0 + 0x18;
    D_8025F5D0 = temp_a1;
    D_8025F5C4 = temp_a2;
    (((Rec_func_8020AF28_temp_a0 *) temp_a0)->m14) = (s32) temp_v1_2;
    func_801EAFD0(temp_a0, temp_a1, temp_a2, 0xDA380005);
}
