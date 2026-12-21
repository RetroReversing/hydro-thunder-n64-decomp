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

M2C_UNK func_801EA090(M2C_UNK, s32);                /* extern */
f32 getCellSurfaceHeight(void *, s32, s32);                /* extern */
M2C_UNK drawObjectWithMatrix();                      /* extern */
M2C_UNK matrixPushConcat(f32 *);                       /* extern */
M2C_UNK matrixPop();                            /* extern */
extern s32 gMenuResult;
extern f32 D_80288728;
extern f32 D_80288758;

void func_802218DC(void *arg0) {
    volatile u64 scratch[5];
    f32 temp_fv0;
    s32 temp_s1;
    void *temp_a0;
    void *temp_v0;

    temp_s1 = M2C_FIELD(arg0, s32 *, 0);
    drawObjectWithMatrix();
    if ((gMenuResult < 2) && !(temp_s1 & 2) && (M2C_FIELD(arg0, s32 *, 0) & 0x40)) {
        temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x7C);
        if (temp_a0 != NULL) {
            temp_fv0 = 2.0f * getCellSurfaceHeight(temp_a0, M2C_FIELD(arg0, s32 *, 0x84), M2C_FIELD(arg0, s32 *, 0x88));
            D_80288728 = temp_fv0;
            D_80288758 = temp_fv0;
            matrixPushConcat(&D_80288728 - 0x28);
            temp_v0 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x7C), M2C_UNK **, 0x9C);
            if (M2C_FIELD(temp_v0, f32 *, 0x9C) == 0.0f) {
                func_801EA090(1, M2C_FIELD(temp_v0, s32 *, 0x94));
            }
            drawObjectWithMatrix(arg0);
            func_801EA090(0, 0);
            matrixPop();
        }
    }
}
