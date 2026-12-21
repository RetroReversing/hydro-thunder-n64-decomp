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

M2C_UNK drawPartByIndex(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK drawPartList(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK matrixPushConcat(M2C_UNK *);                   /* extern */
M2C_UNK matrixPopN(M2C_UNK);                     /* extern */
M2C_UNK setNodeSideRotationFromMatrix(M2C_UNK *);                   /* extern */
M2C_UNK buildYawTransform(M2C_UNK *);                   /* extern */
extern M2C_UNK D_80268E98;
extern M2C_UNK D_80275518;
extern M2C_UNK D_80275588;
extern M2C_UNK D_802755F8;

void func_801B9BAC(void *arg0) {
    M2C_UNK sp38;
    void *temp_s1;
    s32 pad[10];

    temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x10);
    drawPartByIndex(M2C_FIELD(arg0, s32 *, 0xC), 0xF, 1);
    if (M2C_FIELD(temp_s1, s32 *, 8) != 0) {
        if (*(&D_80268E98 + (M2C_FIELD(temp_s1, u16 *, 0xC) * 4)) > 0.0f) {
            matrixPushConcat(&D_80275518);
            setNodeSideRotationFromMatrix(&sp38);
            matrixPushConcat(&sp38);
            buildYawTransform(&sp38);
            matrixPushConcat(&sp38);
            drawPartList(M2C_FIELD(temp_s1, s32 *, 8), 0xF, 1);
            matrixPopN(3);
        }
        if ((&D_80268E98)[M2C_FIELD(temp_s1, u16 *, 0xE)] > 0.0f) {
            matrixPushConcat(&D_80275588);
            setNodeSideRotationFromMatrix(&sp38);
            matrixPushConcat(&sp38);
            buildYawTransform(&sp38);
            matrixPushConcat(&sp38);
            drawPartList(M2C_FIELD(temp_s1, s32 *, 8), 0xF, 1);
            matrixPopN(3);
        }
        if (*(s32 *)((M2C_FIELD(temp_s1, s32 *, 0x10) * 4) + &D_80268E98) > 0.0f) {
            matrixPushConcat(&D_802755F8);
            setNodeSideRotationFromMatrix(&sp38);
            matrixPushConcat(&sp38);
            buildYawTransform(&sp38);
            matrixPushConcat(&sp38);
            drawPartList(M2C_FIELD(temp_s1, s32 *, 8), 0xF, 1);
            matrixPopN(3);
        }
    }
}
