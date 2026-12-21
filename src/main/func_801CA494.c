#include "common.h"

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
M2C_UNK drawPartList(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK initScaleNode(M2C_UNK *, s32);              /* extern */
M2C_UNK func_80230360(M2C_UNK *, s32, f32, f32, f32); /* extern */
M2C_UNK func_80230610(M2C_UNK *, s32, f32, f32, f32); /* extern */
M2C_UNK matrixPop();                            /* extern */
M2C_UNK applyNodeCombineOp(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern s32 D_80278140;
extern s32 D_80278144;
extern s32 D_80278148;
extern s32 D_8027814C;
extern s32 D_80278158;
extern s32 D_8027815C;
extern s32 D_80278160;
extern s32 D_80278164;
extern s32 D_80278168;
extern s32 D_8027816C;
extern s32 D_80278170;
extern s32 D_80278174;
extern M2C_UNK D_802784C0;
extern M2C_UNK D_80278530;
extern M2C_UNK D_802785A0;
extern M2C_UNK D_80278610;
extern M2C_UNK D_80278680;
extern M2C_UNK D_802786F0;
extern M2C_UNK D_80278760;
extern M2C_UNK D_802787D0;
extern M2C_UNK D_80278840;
extern M2C_UNK D_802788B0;

void func_801CA494(void *arg0) {
    u8 sp18[0x70];
    u8 sp88[0x70];
    u8 spF8[0x70];
    u8 sp168[0x70];

    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        func_80230360(sp18, M2C_FIELD(arg0, s32 *, 0x1C), -3.97f, 2.602f, -7.133f);
        applyNodeCombineOp(sp88, sp18, &D_802784C0);
        matrixPushConcat((s32) sp88);
        drawPartList(D_80278158, 0xF, 1);
        matrixPop();
        func_80230610(sp18, -M2C_FIELD(arg0, s32 *, 0x1C), -2.823f, 1.785f, -7.133f);
        applyNodeCombineOp(sp88, sp18, &D_80278530);
        matrixPushConcat((s32) sp88);
        drawPartList(D_8027815C, 0xF, 1);
        matrixPop();
        func_80230360(sp18, -M2C_FIELD(arg0, s32 *, 0x1C), -3.964f, 0.969f, -7.133f);
        applyNodeCombineOp(sp88, sp18, &D_802785A0);
        matrixPushConcat((s32) sp88);
        drawPartList(D_80278160, 0xF, 1);
        matrixPop();
        func_80230610(sp18, M2C_FIELD(arg0, s32 *, 0x1C), -5.112f, 1.705f, -7.133f);
        applyNodeCombineOp(sp88, sp18, &D_80278610);
        matrixPushConcat((s32) sp88);
        drawPartList(D_80278164, 0xF, 1);
        matrixPop();
        func_80230360(sp18, M2C_FIELD(arg0, s32 *, 0x1C), 3.97f, 2.602f, -7.133f);
        applyNodeCombineOp(sp88, sp18, &D_80278680);
        matrixPushConcat((s32) sp88);
        drawPartList(D_80278168, 0xF, 1);
        matrixPop();
        func_80230610(sp18, -M2C_FIELD(arg0, s32 *, 0x1C), 5.112f, 1.705f, -7.133f);
        applyNodeCombineOp(sp88, sp18, &D_802786F0);
        matrixPushConcat((s32) sp88);
        drawPartList(D_8027816C, 0xF, 1);
        matrixPop();
        func_80230360(sp18, -M2C_FIELD(arg0, s32 *, 0x1C), 3.964f, 0.969f, -7.133f);
        applyNodeCombineOp(sp88, sp18, &D_80278760);
        matrixPushConcat((s32) sp88);
        drawPartList(D_80278170, 0xF, 1);
        matrixPop();
        func_80230610(sp18, M2C_FIELD(arg0, s32 *, 0x1C), 2.823f, 1.785f, -7.133f);
        applyNodeCombineOp(sp88, sp18, &D_802787D0);
        matrixPushConcat((s32) sp88);
        drawPartList(D_80278174, 0xF, 1);
        matrixPop();
    } else {
        drawPartList(D_80278158, 0xF, 1);
        drawPartList(D_8027815C, 0xF, 1);
        drawPartList(D_80278160, 0xF, 1);
        drawPartList(D_80278164, 0xF, 1);
        drawPartList(D_80278168, 0xF, 1);
        drawPartList(D_8027816C, 0xF, 1);
        drawPartList(D_80278170, 0xF, 1);
        drawPartList(D_80278174, 0xF, 1);
    }
    if (M2C_FIELD(arg0, s8 *, 0x28) != 0) {
        if (M2C_FIELD(arg0, f32 *, 0x20) > 0.0f) {
            initScaleNode(sp168, M2C_FIELD(arg0, s32 *, 0x24));
            applyNodeCombineOp(sp18, &D_80278840, sp168);
            initFixedNode(sp88, 3.965f, -1.78f, M2C_FIELD(arg0, f32 *, 0x20) + 6.665f);
            applyNodeCombineOp(spF8, sp18, sp88);
            matrixPushConcat((s32) spF8);
            drawPartList(D_80278140, 0xF, 1);
            matrixPop();
            applyNodeCombineOp(sp18, &D_802788B0, sp168);
            initFixedNode(sp88, -3.965f, -1.78f, M2C_FIELD(arg0, f32 *, 0x20) + 6.665f);
            applyNodeCombineOp(spF8, sp18, sp88);
            matrixPushConcat((s32) spF8);
            drawPartList(D_80278144, 0xF, 1);
            matrixPop();
        } else {
            drawPartList(D_80278140, 0xF, 1);
            drawPartList(D_80278144, 0xF, 1);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_80230610(sp18, M2C_FIELD(arg0, s32 *, 0x18), 0.633f, 3.407f, -7.688f);
        matrixPushConcat((s32) sp18);
        drawPartList(D_8027814C, 0xF, 1);
        matrixPop();
        func_80230610(sp18, -M2C_FIELD(arg0, s32 *, 0x18), -0.633f, 3.407f, -7.688f);
        matrixPushConcat((s32) sp18);
        drawPartList(D_80278148, 0xF, 1);
        matrixPop();
    }
}
