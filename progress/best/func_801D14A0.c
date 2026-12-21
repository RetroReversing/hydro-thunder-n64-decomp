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

void * initFixedNode(void *, f32, f32, f32); /* matched callee */
void matrixPushConcat(s32); /* matched callee */
M2C_UNK drawPartList(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK initRotatedNode(M2C_UNK *, s32, f32, M2C_UNK, f32); /* extern */
M2C_UNK buildRotatedMatrix(M2C_UNK *, s32, s32, M2C_UNK, f32, f32, f32); /* extern */
M2C_UNK matrixPop();                            /* extern */
M2C_UNK applyNodeCombineOp(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern void *D_80279130;
extern void *D_80279134;
extern void *D_80279138;
extern void *D_80279148;
extern void *D_8027914C;
extern void *D_80279150;
extern void *D_80279154;
extern s32 D_80279158;
extern s32 D_8027915C;
extern M2C_UNK D_80279180;
extern M2C_UNK D_802791F0;
extern M2C_UNK D_80279260;

void func_801D14A0(void *arg0, void *arg1) {
    u8 sp20[0x70];
    u8 sp90[0x70];
    u8 sp100[0x70];
    s32 var_v0;

    if (M2C_FIELD(arg1, s32 *, 0x134) != 0) {
      s32 var_v0_1;
        M2C_FIELD(M2C_FIELD(D_80279154, M2C_UNK **, 0x10), s32 *, 8) = (s32) D_8027915C;
        var_v0_1 = M2C_FIELD(arg0, s32 *, 4) - 0x6000;
      M2C_FIELD(arg0, s32 *, 4) = var_v0_1;
    } else {
      s32 var_v0_2;
        M2C_FIELD(M2C_FIELD(D_80279154, M2C_UNK **, 0x10), s32 *, 8) = (s32) D_80279158;
        var_v0_2 = M2C_FIELD(arg0, s32 *, 4) - 0x18E3;
      M2C_FIELD(arg0, s32 *, 4) = var_v0_2;
    }
    
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        buildRotatedMatrix(sp20, M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x18), 0, -2.676f, 0.15f, -9.194f);
        applyNodeCombineOp(sp90, sp20, &D_80279180);
        initFixedNode(sp20, M2C_FIELD(arg0, f32 *, 0x3C), 0.0f, M2C_FIELD(arg0, f32 *, 0x48));
        applyNodeCombineOp(sp100, sp90, sp20);
        matrixPushConcat((s32) sp100);
        drawPartList(D_80279130, 0xF, 1);
        if (M2C_FIELD(arg0, s32 *, 0x18) < -0x5D21) {
            drawPartList(D_80279148, 0xF, 1);
        }
        matrixPop();
        buildRotatedMatrix(sp20, M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x18) - 0x4650, 0, -2.676f, 0.15f, -9.194f);
        initRotatedNode(sp90, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, f32 *, 0x3C), 0xC0349BA6, -0.956f);
        applyNodeCombineOp(sp100, sp20, sp90);
        matrixPushConcat((s32) sp100);
        drawPartList(D_80279154, 0xF, 1);
        matrixPop();
    } else {
        drawPartList(D_80279130, 0xF, 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        buildRotatedMatrix(sp20, M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x1C), 0, 0.028f, 0.15f, -9.194f);
        applyNodeCombineOp(sp90, sp20, &D_802791F0);
        initFixedNode(sp20, 0.0f, 0.0f, M2C_FIELD(arg0, f32 *, 0x4C));
        applyNodeCombineOp(sp100, sp90, sp20);
        matrixPushConcat((s32) sp100);
        drawPartList(D_80279134, 0xF, 1);
        if (M2C_FIELD(arg0, s32 *, 0x1C) < -0x5D21) {
            drawPartList(D_8027914C, 0xF, 1);
        }
        matrixPop();
        buildRotatedMatrix(sp20, M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x1C) - 0x4650, 0, 0.028f, 0.15f, -9.194f);
        initRotatedNode(sp90, -M2C_FIELD(arg0, s32 *, 4), 0.0f, 0xC0349BA6, -0.956f);
        applyNodeCombineOp(sp100, sp20, sp90);
        matrixPushConcat((s32) sp100);
        drawPartList(D_80279154, 0xF, 1);
        matrixPop();
    } else {
        drawPartList(D_80279134, 0xF, 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        buildRotatedMatrix(sp20, M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x20), 0, 2.735f, 0.15f, -9.194f);
        applyNodeCombineOp(sp90, sp20, &D_80279260);
        initFixedNode(sp20, M2C_FIELD(arg0, f32 *, 0x40), 0.0f, M2C_FIELD(arg0, f32 *, 0x50));
        applyNodeCombineOp(sp100, sp90, sp20);
        matrixPushConcat((s32) sp100);
        drawPartList(D_80279138, 0xF, 1);
        if (M2C_FIELD(arg0, s32 *, 0x20) < -0x5D21) {
            drawPartList(D_80279150, 0xF, 1);
        }
        matrixPop();
        buildRotatedMatrix(sp20, M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x20) - 0x4650, 0, 2.735f, 0.15f, -9.194f);
        initRotatedNode(sp90, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, f32 *, 0x40), 0xC0349BA6, -0.956f);
        applyNodeCombineOp(sp100, sp20, sp90);
        matrixPushConcat((s32) sp100);
        drawPartList(D_80279154, 0xF, 1);
        matrixPop();
        return;
    }
    drawPartList(D_80279138, 0xF, 1);
}
