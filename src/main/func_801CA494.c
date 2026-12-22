#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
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

void * initFixedNode(void *, f32, f32, f32);
void matrixPushConcat(s32);
M2C_UNK drawPartList(s32, M2C_UNK, M2C_UNK);
M2C_UNK initScaleNode(M2C_UNK *, s32);
M2C_UNK func_80230360(M2C_UNK *, s32, f32, f32, f32);
M2C_UNK func_80230610(M2C_UNK *, s32, f32, f32, f32);
M2C_UNK matrixPop();
M2C_UNK applyNodeCombineOp(M2C_UNK *, M2C_UNK *, M2C_UNK *);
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

/* Draws a vehicle's spinning parts: eight parts turn by the angle at +0x1C (mirrored left and right), a pair is placed by the offset at +0x20 when the flag at +0x28 is set, and two parts turn by the angle at +0x18. */
void func_801CA494(void *spinState) {
    u8 spinMtx[0x70];
    u8 partMtx[0x70];
    u8 finalMtx[0x70];
    u8 scaleMtx[0x70];

    if (*(s32 *)((u8 *)spinState + 0x1C) != 0) {
        func_80230360(spinMtx, *(s32 *)((u8 *)spinState + 0x1C), -3.97f, 2.602f, -7.133f);
        applyNodeCombineOp(partMtx, spinMtx, &D_802784C0);
        matrixPushConcat((s32) partMtx);
        drawPartList(D_80278158, 0xF, 1);
        matrixPop();
        func_80230610(spinMtx, -*(s32 *)((u8 *)spinState + 0x1C), -2.823f, 1.785f, -7.133f);
        applyNodeCombineOp(partMtx, spinMtx, &D_80278530);
        matrixPushConcat((s32) partMtx);
        drawPartList(D_8027815C, 0xF, 1);
        matrixPop();
        func_80230360(spinMtx, -*(s32 *)((u8 *)spinState + 0x1C), -3.964f, 0.969f, -7.133f);
        applyNodeCombineOp(partMtx, spinMtx, &D_802785A0);
        matrixPushConcat((s32) partMtx);
        drawPartList(D_80278160, 0xF, 1);
        matrixPop();
        func_80230610(spinMtx, *(s32 *)((u8 *)spinState + 0x1C), -5.112f, 1.705f, -7.133f);
        applyNodeCombineOp(partMtx, spinMtx, &D_80278610);
        matrixPushConcat((s32) partMtx);
        drawPartList(D_80278164, 0xF, 1);
        matrixPop();
        func_80230360(spinMtx, *(s32 *)((u8 *)spinState + 0x1C), 3.97f, 2.602f, -7.133f);
        applyNodeCombineOp(partMtx, spinMtx, &D_80278680);
        matrixPushConcat((s32) partMtx);
        drawPartList(D_80278168, 0xF, 1);
        matrixPop();
        func_80230610(spinMtx, -*(s32 *)((u8 *)spinState + 0x1C), 5.112f, 1.705f, -7.133f);
        applyNodeCombineOp(partMtx, spinMtx, &D_802786F0);
        matrixPushConcat((s32) partMtx);
        drawPartList(D_8027816C, 0xF, 1);
        matrixPop();
        func_80230360(spinMtx, -*(s32 *)((u8 *)spinState + 0x1C), 3.964f, 0.969f, -7.133f);
        applyNodeCombineOp(partMtx, spinMtx, &D_80278760);
        matrixPushConcat((s32) partMtx);
        drawPartList(D_80278170, 0xF, 1);
        matrixPop();
        func_80230610(spinMtx, *(s32 *)((u8 *)spinState + 0x1C), 2.823f, 1.785f, -7.133f);
        applyNodeCombineOp(partMtx, spinMtx, &D_802787D0);
        matrixPushConcat((s32) partMtx);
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
    if (*(s8 *)((u8 *)spinState + 0x28) != 0) {
        if (*(f32 *)((u8 *)spinState + 0x20) > 0.0f) {
            initScaleNode(scaleMtx, *(s32 *)((u8 *)spinState + 0x24));
            applyNodeCombineOp(spinMtx, &D_80278840, scaleMtx);
            initFixedNode(partMtx, 3.965f, -1.78f, *(f32 *)((u8 *)spinState + 0x20) + 6.665f);
            applyNodeCombineOp(finalMtx, spinMtx, partMtx);
            matrixPushConcat((s32) finalMtx);
            drawPartList(D_80278140, 0xF, 1);
            matrixPop();
            applyNodeCombineOp(spinMtx, &D_802788B0, scaleMtx);
            initFixedNode(partMtx, -3.965f, -1.78f, *(f32 *)((u8 *)spinState + 0x20) + 6.665f);
            applyNodeCombineOp(finalMtx, spinMtx, partMtx);
            matrixPushConcat((s32) finalMtx);
            drawPartList(D_80278144, 0xF, 1);
            matrixPop();
        } else {
            drawPartList(D_80278140, 0xF, 1);
            drawPartList(D_80278144, 0xF, 1);
        }
    }
    if (*(s32 *)((u8 *)spinState + 0x18) != 0) {
        func_80230610(spinMtx, *(s32 *)((u8 *)spinState + 0x18), 0.633f, 3.407f, -7.688f);
        matrixPushConcat((s32) spinMtx);
        drawPartList(D_8027814C, 0xF, 1);
        matrixPop();
        func_80230610(spinMtx, -*(s32 *)((u8 *)spinState + 0x18), -0.633f, 3.407f, -7.688f);
        matrixPushConcat((s32) spinMtx);
        drawPartList(D_80278148, 0xF, 1);
        matrixPop();
    }
}

