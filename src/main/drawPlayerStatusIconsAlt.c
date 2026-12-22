#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK drawPartList(void *, M2C_UNK, M2C_UNK);
M2C_UNK buildViewMatrix(M2C_UNK *, s32);
M2C_UNK matrixPushConcat(M2C_UNK *);
M2C_UNK matrixPop();
M2C_UNK applyNodeCombineOp(M2C_UNK *, M2C_UNK *, M2C_UNK *);
M2C_UNK setNodeRotationFromMatrix(M2C_UNK *);
M2C_UNK randomFloat01();
extern void *D_80278338;
extern M2C_UNK D_80278340;
extern M2C_UNK D_80278350;
extern void *D_80278360;
extern void *D_80278364;
extern void *D_80278368;
extern void *D_8027836C;
extern void *D_80278370;
extern void *D_80278374;
extern M2C_UNK D_80278380;
extern M2C_UNK D_802783C8;
extern M2C_UNK D_802783E0;
extern M2C_UNK D_80278450;

/* Alternate player status-icon draw: same flow as drawPlayerStatusIcons, driven by the status flags at +0x29/+0x2A and the icon index at +0x2C. */
void drawPlayerStatusIconsAlt(void *object) {
    u8 dirRecord[0x60];
    u8 pad70[0x10];
    u8 xform[0x98];
    s32 tableOffset;
    u16 iconIndex;
    void *status;
    void *player;
    void *hudElem;
    void *hudElemAlt;
    void *hudElemB;
    void *hudElemA;

    player = M2C_FIELD(object, M2C_UNK **, 0x3C);
    status = M2C_FIELD(player, M2C_UNK **, 0x5C);
    buildViewMatrix(xform, M2C_FIELD(player, s32 *, 0x50) + 0x24);
    matrixPushConcat(xform);
    setNodeRotationFromMatrix(dirRecord);
    if (M2C_FIELD(status, s8 *, 0x2A) != 0) {
        M2C_FIELD(M2C_FIELD(D_80278338, M2C_UNK **, 0x10), s32 *, 8) = (s32) *((M2C_UNK *)((s8 *)&D_802783C8 + (M2C_FIELD(status, u16 *, 0x2C) * 4)));
        drawPartList(D_80278368, 0xF, 1);
        drawPartList(D_8027836C, 0xF, 1);
        applyNodeCombineOp(xform, &D_802783E0, dirRecord);
        matrixPushConcat(xform);
        drawPartList(D_80278338, 0xF, 1);
        matrixPop();
        applyNodeCombineOp(xform, &D_80278450, dirRecord);
        matrixPushConcat(xform);
        hudElem = D_80278338;
        goto block_18;
    }
    if (M2C_FIELD(status, s8 *, 0x29) != 0) {
        iconIndex = M2C_FIELD(status, u16 *, 0x2C);
        if (iconIndex < 7U) {
            M2C_FIELD(M2C_FIELD(D_80278360, M2C_UNK **, 0x10), s32 *, 8) = (s32) *((M2C_UNK *)((s8 *)&D_80278380 + (iconIndex * 4)));
        } else {
            tableOffset = M2C_FIELD(status, u16 *, 0x2E) * 4;
            hudElemA = *((M2C_UNK *)((s8 *)&D_80278340 + tableOffset));
            hudElemB = *((M2C_UNK *)((s8 *)&D_80278350 + tableOffset));
            M2C_FIELD(M2C_FIELD(D_80278374, M2C_UNK **, 0x10), s32 *, 8) = (s32) *((M2C_UNK *)((s8 *)&D_80278380 + (iconIndex * 4)));
            M2C_FIELD(M2C_FIELD(hudElemA, M2C_UNK **, 0x10), s32 *, 8) = (s32) *((M2C_UNK *)((s8 *)&D_80278380 + (M2C_FIELD(status, u16 *, 0x2C) * 4)));
            M2C_FIELD(M2C_FIELD(hudElemB, M2C_UNK **, 0x10), s32 *, 8) = (s32) *((M2C_UNK *)((s8 *)&D_80278380 + (M2C_FIELD(status, u16 *, 0x2C) * 4)));
        }
        drawPartList(D_80278368, 0xF, 1);
        drawPartList(D_8027836C, 0xF, 1);
        applyNodeCombineOp(xform, &D_802783E0, dirRecord);
        matrixPushConcat(xform);
        if ((u16) M2C_FIELD(status, u16 *, 0x2C) < 7U) {
            drawPartList(D_80278370, 0xF, 1);
            hudElemAlt = D_80278360;
        } else {
            randomFloat01();
            drawPartList(D_80278370, 0xF, 1);
            if (M2C_FIELD(player, s16 *, 0x58) == 0) {
                drawPartList(hudElemB, 0xF, 1);
                drawPartList(D_80278364, 0xF, 1);
                hudElemAlt = hudElemA;
            } else {
                hudElemAlt = D_80278374;
            }
        }
        drawPartList(hudElemAlt, 0xF, 1);
        matrixPop();
        applyNodeCombineOp(xform, &D_80278450, dirRecord);
        matrixPushConcat(xform);
        if ((u16) M2C_FIELD(status, u16 *, 0x2C) < 7U) {
            drawPartList(D_80278370, 0xF, 1);
            hudElem = D_80278360;
        } else {
            drawPartList(D_80278370, 0xF, 1);
            if (M2C_FIELD(player, s16 *, 0x58) == 0) {
                drawPartList(hudElemB, 0xF, 1);
                drawPartList(D_80278364, 0xF, 1);
                hudElem = hudElemA;
            } else {
                hudElem = D_80278374;
            }
        }
block_18:
        drawPartList(hudElem, 0xF, 1);
        matrixPop();
    }
    matrixPop();
}

