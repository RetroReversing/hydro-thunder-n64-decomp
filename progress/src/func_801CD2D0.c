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

void matrixPushConcat(s32);
void setNodeRotationFromMatrix(void *);
M2C_UNK drawPartList(void *, M2C_UNK, M2C_UNK);
void *buildViewMatrix(void *, void *);
void *func_80230610(void *, s32, f32, f32, f32);
void *initAngleTransform(void *, s32);
void matrixPop(void);
s32 matrixPopN(s32);
f32 randomFloat01(void);
extern void *D_80278B5C;
extern void *D_80278B60;
extern void *D_80278B64;
extern M2C_UNK D_80278B70;
extern M2C_UNK D_80278B80;
extern void *D_80278B90;
extern void *D_80278B94;
extern void *D_80278B9C;
extern void *D_80278BA0;
extern M2C_UNK D_80278BA8;
extern M2C_UNK gDefaultFixedNode;

void func_801CD2D0(void *arg0) {
    u8 sp18[0x70];
    u8 sp88[0x70];
    u8 spF8[0x98];
    f32 temp_fs2;
    f32 one;
    f32 var_fs0;
    s32 temp_v1;
    u8 temp_a1;
    void *temp_s1;
    void *temp_s2;
    void *var_a0;
    void *var_a0_2;
    void *var_s3;
    void *var_s4;

    temp_s2 = M2C_FIELD(arg0, M2C_UNK **, 0x3C);
    temp_s1 = M2C_FIELD(temp_s2, M2C_UNK **, 0x5C);
    buildViewMatrix(sp88, (void *) (M2C_FIELD(temp_s2, s32 *, 0x50) + 0x24));
    matrixPushConcat((s32) sp88);
    one = 1.0f;
    if (M2C_FIELD(temp_s2, s16 *, 0x58) == 0) {
        func_80230610(sp88, M2C_FIELD(temp_s1, u16 *, 0x22), 0.0f, 4.3f, 2.6f);
        matrixPushConcat((s32) sp88);
        drawPartList(D_80278B5C, 0xF, 1);
        matrixPop();
        matrixPushConcat((s32) (temp_s1 + 0x3C));
        initAngleTransform(spF8, M2C_FIELD(temp_s1, s32 *, 0x28));
        matrixPushConcat((s32) spF8);
        var_fs0 = M2C_FIELD(temp_s2, f32 *, 0x3C) * 1.1f;
        if (var_fs0 < 0.0f) {
            var_fs0 = 0.0f;
        } else if (var_fs0 > one) {
            var_fs0 = one;
        }
        temp_fs2 = 1.0f - var_fs0;
        if (temp_fs2 > 0.0f) {
            drawPartList(D_80278B60, 0xF, 1);
        }
        if (var_fs0 > 0.0f) {
            drawPartList(D_80278B64, 0xF, 1);
        }
        matrixPopN(2);
        matrixPushConcat((s32) (temp_s1 + 0xA8));
        matrixPushConcat((s32) spF8);
        if (temp_fs2 > 0.0f) {
            drawPartList(D_80278B60, 0xF, 1);
        }
        if (var_fs0 > 0.0f) {
            drawPartList(D_80278B64, 0xF, 1);
        }
        matrixPopN(2);
    }
    if (M2C_FIELD(temp_s1, s8 *, 0x30) != 0) {
        temp_a1 = M2C_FIELD(temp_s1, u8 *, 0x32);
        if (temp_a1 < 7U) {
            M2C_FIELD(M2C_FIELD(D_80278B90, M2C_UNK **, 0x10), s32 *, 8) = (s32) *((M2C_UNK *)((s8 *)&D_80278BA8 + (temp_a1 * 4)));
        } else {
            temp_v1 = M2C_FIELD(temp_s1, u16 *, 0x34) * 4;
            var_s4 = *((M2C_UNK *)((s8 *)&D_80278B70 + temp_v1));
            var_s3 = *((M2C_UNK *)((s8 *)&D_80278B80 + temp_v1));
            M2C_FIELD(M2C_FIELD(D_80278BA0, M2C_UNK **, 0x10), s32 *, 8) = (s32) *((M2C_UNK *)((s8 *)&D_80278BA8 + (temp_a1 * 4)));
            M2C_FIELD(M2C_FIELD(var_s4, M2C_UNK **, 0x10), s32 *, 8) = (s32) *((M2C_UNK *)((s8 *)&D_80278BA8 + (M2C_FIELD(temp_s1, u8 *, 0x32) * 4)));
            M2C_FIELD(M2C_FIELD(var_s3, M2C_UNK **, 0x10), s32 *, 8) = (s32) *((M2C_UNK *)((s8 *)&D_80278BA8 + (M2C_FIELD(temp_s1, u8 *, 0x32) * 4)));
        }
        setNodeRotationFromMatrix(sp18);
        if ((u8) M2C_FIELD(temp_s1, u8 *, 0x32) < 7U) {
            matrixPushConcat((s32) (temp_s1 + 0x3C));
            matrixPushConcat((s32) &gDefaultFixedNode);
            matrixPushConcat((s32) sp18);
            var_a0 = D_80278B90;
        } else {
            matrixPushConcat((s32) (temp_s1 + 0x3C));
            matrixPushConcat((s32) &gDefaultFixedNode);
            matrixPushConcat((s32) sp18);
            randomFloat01();
            drawPartList(D_80278B9C, 0xF, 1);
            if (M2C_FIELD(temp_s2, s16 *, 0x58) == 0) {
                drawPartList(var_s3, 0xF, 1);
                drawPartList(D_80278B94, 0xF, 1);
                var_a0 = var_s4;
            } else {
                var_a0 = D_80278BA0;
            }
        }
        drawPartList(var_a0, 0xF, 1);
        matrixPopN(3);
        if ((u8) M2C_FIELD(temp_s1, u8 *, 0x32) < 7U) {
            matrixPushConcat((s32) (temp_s1 + 0xA8));
            matrixPushConcat((s32) &gDefaultFixedNode);
            matrixPushConcat((s32) sp18);
            var_a0_2 = D_80278B90;
        } else {
            matrixPushConcat((s32) (temp_s1 + 0xA8));
            matrixPushConcat((s32) &gDefaultFixedNode);
            matrixPushConcat((s32) sp18);
            randomFloat01();
            drawPartList(D_80278B9C, 0xF, 1);
            if (M2C_FIELD(temp_s2, s16 *, 0x58) == 0) {
                drawPartList(var_s3, 0xF, 1);
                drawPartList(D_80278B94, 0xF, 1);
                var_a0_2 = var_s4;
            } else {
                var_a0_2 = D_80278BA0;
            }
        }
        drawPartList(var_a0_2, 0xF, 1);
        matrixPopN(3);
    }
    matrixPop();
}
