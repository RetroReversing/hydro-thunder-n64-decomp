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

void initObjectState(void *, s32, void *, f32, s32, f32); /* matched callee */
void buildBoundedSplinePatch(s32, s32, f32, f32); /* matched callee */
void * setVec3(s32 *, s32, s32, s32); /* matched callee */
f32 sampleSurfaceHeight(void *, f32, f32); /* matched callee */
void * func_80221598(void *, void *); /* matched callee */
void func_80221604(s32); /* matched callee */
M2C_UNK func_801DD0D8(s32, void *, void *, M2C_UNK, s32, void *); /* extern */
extern s32 objectPoolBase;
extern s32 D_80288C9C;
extern s32 D_80288CA0;
extern s32 D_80288CA4;
extern M2C_UNK applyVerticalOffset;
extern M2C_UNK func_802252D4;

typedef struct {
    s32 m0;
    char pad4[0xC];
    void *m10;
    void *m14;
    char pad18[0x4];
    s32 m1C;
    char pad20[0x4];
    f32 m24;
    f32 m28;
    f32 m2C;
    char pad30[0x24];
    f32 m54;
    char pad58[0x50];
    void *mA8;
    void *mAC;
} Rec_func_80225064_temp_s0;

void func_80225064(void *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    M2C_UNK sp18;
    f32 temp_fv0;
    s32 *temp_s1;
    s32 temp_s4;
    void *temp_s0;
    void *temp_s1_2;
    void *temp_s3;
    void *temp_s5;

    temp_s0 = objectPoolBase + (arg1 * 0xB0);
    temp_s3 = D_80288C9C + (arg1 * 0x114);
    temp_s4 = D_80288CA0 + (arg1 * 0x60);
    temp_s1 = D_80288CA4 + (arg1 * 4);
    func_80221598(temp_s0, arg0);
    (((Rec_func_80225064_temp_s0 *) temp_s0)->m0) = 8;
    (((Rec_func_80225064_temp_s0 *) temp_s0)->m10) = temp_s1;
    *temp_s1 = arg1;
    (((Rec_func_80225064_temp_s0 *) temp_s0)->m24) = arg2;
    (((Rec_func_80225064_temp_s0 *) temp_s0)->m2C) = arg3;
    temp_s5 = arg0 + 0x2C;
    temp_fv0 = sampleSurfaceHeight(NULL, arg2, arg3) + 1.0f;
    (((Rec_func_80225064_temp_s0 *) temp_s0)->m54) = arg4;
    (((Rec_func_80225064_temp_s0 *) temp_s0)->m14) = temp_s3;
    (((Rec_func_80225064_temp_s0 *) temp_s0)->m28) = temp_fv0;
    buildBoundedSplinePatch((s32) &sp18, (s32) temp_s5, 300.0f, 300.0f);
    temp_s1_2 = temp_s0 + 0x24;
    initObjectState((((Rec_func_80225064_temp_s0 *) temp_s0)->m14), (s32) temp_s1_2, &sp18, 300.0f, 0, -32.0f);
    setVec3((((Rec_func_80225064_temp_s0 *) temp_s0)->m14) + 0x64, 0, 0x3F000000, 0);
    (((Rec_func_80225064_temp_s0 *) temp_s0)->m1C) = temp_s4;
    func_801DD0D8((((Rec_func_80225064_temp_s0 *) temp_s0)->m1C), temp_s5, temp_s1_2, 0x451C4000, 3, (((Rec_func_80225064_temp_s0 *) temp_s0)->m14));
    (((Rec_func_80225064_temp_s0 *) temp_s0)->mA8) = &applyVerticalOffset;
    (((Rec_func_80225064_temp_s0 *) temp_s0)->mAC) = &func_802252D4;
    func_80221604((s32) temp_s0);
}
