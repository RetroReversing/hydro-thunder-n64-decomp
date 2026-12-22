#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
void matrixPushConcat(s32);
void setNodeRotationFromMatrix(void *);
s32 drawPartList(void *, s32, s32);
s32 buildViewMatrix(void *, s32);
s32 matrixPop();
s32 matrixPopN(s32);
s32 randomFloat01();
extern s32 D_80279D40;
extern s32 D_80279D50;
extern void *D_80279D60;
extern void *D_80279D64;
extern void *D_80279D68;
extern void *D_80279D6C;
extern s32 D_80279D70;
extern s32 sDefaultFixedNode;

/* Draws one vehicle effect node: pushes the node's transform, then draws either a single effect entry or the pair of entries for its type, and pops the matrices again. */ void drawVehicleEffectNode(void *arg0) {
    u8 sp10[0x70];
    u8 sp80[0x98];
    s32 temp_v1;
    u8 temp_a1;
    u8 *temp_s1;
    u8 *temp_s2;
    u8 *var_s3;
    u8 *var_s4;

    temp_s2 = *(u8 **)((u8 *)arg0 + 0x3C);
    temp_s1 = *(u8 **)(temp_s2 + 0x5C);
    buildViewMatrix(sp80, *(s32 *)(temp_s2 + 0x50) + 0x24);
    matrixPushConcat((s32) sp80);
    if (*(s8 *)(temp_s1 + 0x20) != 0) {
        temp_a1 = *(u8 *)(temp_s1 + 0x22);
        if (temp_a1 < 7U) {
            *(s32 *)(*(u8 **)((u8 *)D_80279D60 + 0x10) + 8) = *(&D_80279D70 + temp_a1);
        } else {
            temp_v1 = *(u16 *)(temp_s1 + 0x24) * 4;
            var_s4 = *(u8 **)((u8 *)&D_80279D40 + temp_v1);
            var_s3 = *(u8 **)((u8 *)&D_80279D50 + temp_v1);
            *(s32 *)(*(u8 **)((u8 *)D_80279D6C + 0x10) + 8) = *(&D_80279D70 + temp_a1);
            *(s32 *)(*(u8 **)(var_s4 + 0x10) + 8) = *(&D_80279D70 + *(u8 *)(temp_s1 + 0x22));
            *(s32 *)(*(u8 **)(var_s3 + 0x10) + 8) = *(&D_80279D70 + *(u8 *)(temp_s1 + 0x22));
        }
        if (*(u8 *)(temp_s1 + 0x22) < 7U) {
            matrixPushConcat((s32) &sDefaultFixedNode);
            setNodeRotationFromMatrix(sp10);
            matrixPushConcat((s32) sp10);
            drawPartList(D_80279D60, 0xF, 1);
            matrixPopN(2);
        } else {
            matrixPushConcat((s32) &sDefaultFixedNode);
            randomFloat01();
            drawPartList(D_80279D68, 0xF, 1);
            if (*(s16 *)(temp_s2 + 0x58) == 0) {
                drawPartList(var_s3, 0xF, 1);
                drawPartList(D_80279D64, 0xF, 1);
                drawPartList(var_s4, 0xF, 1);
            } else {
                setNodeRotationFromMatrix(sp10);
                matrixPushConcat((s32) sp10);
                drawPartList(D_80279D6C, 0xF, 1);
                matrixPop();
            }
            matrixPop();
        }
    }
    matrixPop();
}
