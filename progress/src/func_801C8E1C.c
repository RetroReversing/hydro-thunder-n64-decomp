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

void matrixPushConcat(s32); /* matched callee */
void setNodeRotationFromMatrix(void *); /* matched callee */
M2C_UNK drawWheelEffects(s32);                         /* extern */
M2C_UNK drawPartList(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK buildViewMatrix(M2C_UNK *, s32);              /* extern */
M2C_UNK matrixPop();                            /* extern */
M2C_UNK matrixPopN(M2C_UNK);                     /* extern */
M2C_UNK buildYawTransform(M2C_UNK *);                   /* extern */
M2C_UNK randomFloat01();                            /* extern */
extern void *D_80277DB0;
extern void *D_80277DB4;
extern void *D_80277DB8;
extern M2C_UNK D_80277DD0;
extern M2C_UNK D_80277DE0;
extern void *D_80277DF0;
extern void *D_80277DF4;
extern void *D_80277DF8;
extern void *D_80277DFC;
extern M2C_UNK D_80277E00;
extern M2C_UNK fixedNodeHigh;
extern M2C_UNK fixedNodeLow;

void func_801C8E1C(void *arg0) {
    u8 sp10[0x60];
    u8 pad[0x10];
    u8 sp80[0x98];
    s32 temp_v1;
    u8 temp_a1;
    void *temp_s1;
    void *temp_s2;
    void *var_s3;
    void *var_s4;

    temp_s2 = M2C_FIELD(arg0, M2C_UNK **, 0x3C);
    temp_s1 = M2C_FIELD(temp_s2, M2C_UNK **, 0x5C);
    buildViewMatrix(sp80, M2C_FIELD(temp_s2, s32 *, 0x50) + 0x24);
    matrixPushConcat((s32) sp80);
    drawWheelEffects(temp_s1 + 8);
    if (M2C_FIELD(temp_s1, s8 *, 0xA4) != 0) {
        temp_a1 = M2C_FIELD(temp_s1, u8 *, 0xA6);
        if (temp_a1 < 7U) {
            M2C_FIELD(M2C_FIELD(D_80277DF0, M2C_UNK **, 0x10), s32 *, 8) = (s32) *((M2C_UNK *)((s8 *)&D_80277E00 + (temp_a1 * 4)));
        } else {
            temp_v1 = M2C_FIELD(temp_s1, u16 *, 0xA8) * 4;
            var_s4 = *((M2C_UNK *)((s8 *)&D_80277DD0 + temp_v1));
            var_s3 = *((M2C_UNK *)((s8 *)&D_80277DE0 + temp_v1));
            M2C_FIELD(M2C_FIELD(D_80277DFC, M2C_UNK **, 0x10), s32 *, 8) = (s32) *((M2C_UNK *)((s8 *)&D_80277E00 + (temp_a1 * 4)));
            M2C_FIELD(M2C_FIELD(var_s4, M2C_UNK **, 0x10), s32 *, 8) = (s32) *((M2C_UNK *)((s8 *)&D_80277E00 + (M2C_FIELD(temp_s1, u8 *, 0xA6) * 4)));
            M2C_FIELD(M2C_FIELD(var_s3, M2C_UNK **, 0x10), s32 *, 8) = (s32) *((M2C_UNK *)((s8 *)&D_80277E00 + (M2C_FIELD(temp_s1, u8 *, 0xA6) * 4)));
        }
        if ((u8) M2C_FIELD(temp_s1, u8 *, 0xA6) < 7U) {
            matrixPushConcat((s32) &fixedNodeHigh);
            setNodeRotationFromMatrix(sp10);
            matrixPushConcat((s32) sp10);
            drawPartList(D_80277DF0, 0xF, 1);
            matrixPopN(2);
        } else {
            matrixPushConcat((s32) &fixedNodeHigh);
            randomFloat01();
            drawPartList(D_80277DF8, 0xF, 1);
            if (M2C_FIELD(temp_s2, s16 *, 0x58) == 0) {
                drawPartList(var_s3, 0xF, 1);
                drawPartList(D_80277DF4, 0xF, 1);
                drawPartList(var_s4, 0xF, 1);
            } else {
                setNodeRotationFromMatrix(sp10);
                matrixPushConcat((s32) sp10);
                drawPartList(D_80277DFC, 0xF, 1);
                matrixPop();
            }
            matrixPop();
        }
    }
    if (M2C_FIELD(temp_s1, s8 *, 0x15) != 0) {
        matrixPushConcat((s32) (temp_s1 + 0x2C));
        matrixPushConcat((s32) &fixedNodeLow);
        buildYawTransform(sp10);
        matrixPushConcat((s32) sp10);
        drawPartList(D_80277DB0, 0xF, 1);
        matrixPop();
        setNodeRotationFromMatrix(sp10);
        matrixPushConcat((s32) sp10);
        drawPartList(D_80277DB4, 0xF, 1);
        drawPartList(D_80277DB8, 0xF, 1);
        matrixPopN(3);
    }
    matrixPop();
}
