#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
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

M2C_UNK drawPartList(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_80230360(M2C_UNK *, s32, f32, f32, f32); /* extern */
M2C_UNK matrixPushConcat(M2C_UNK *);                   /* extern */
M2C_UNK matrixPop();                            /* extern */
M2C_UNK applyNodeCombineOp(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern s32 D_8027913C;
extern s32 D_80279140;
extern s32 D_80279144;
extern M2C_UNK D_802792D0;
extern M2C_UNK D_80279340;
extern M2C_UNK D_802793B0;

/* Draws the three front lamps (left, centre, right) of a vehicle, each placed by its own matrix and skipped when its lamp object is absent. */ void drawFrontLights(void *vehicle) {
    u8 sp18[0x70];
    u8 sp88[0x70];

    if (M2C_FIELD(vehicle, s32 *, 0xC) != 0) {
        func_80230360(sp18, M2C_FIELD(vehicle, s32 *, 0xC), 0.019f, 1.891f, -6.18f);
        applyNodeCombineOp(sp88, sp18, &D_802792D0);
        matrixPushConcat(sp88);
        drawPartList(D_8027913C, 0xF, 1);
        matrixPop();
    } else {
        drawPartList(D_8027913C, 0xF, 1);
    }
    if (M2C_FIELD(vehicle, s32 *, 0x10) != 0) {
        func_80230360(sp18, M2C_FIELD(vehicle, s32 *, 0x10), 2.635f, 1.891f, -6.18f);
        applyNodeCombineOp(sp88, sp18, &D_80279340);
        matrixPushConcat(sp88);
        drawPartList(D_80279140, 0xF, 1);
        matrixPop();
    } else {
        drawPartList(D_80279140, 0xF, 1);
    }
    if (M2C_FIELD(vehicle, s32 *, 0x14) != 0) {
        func_80230360(sp18, M2C_FIELD(vehicle, s32 *, 0x14), -0.019f, 1.891f, -6.18f);
        applyNodeCombineOp(sp88, sp18, &D_802793B0);
        matrixPushConcat(sp88);
        drawPartList(D_80279144, 0xF, 1);
        matrixPop();
        return;
    }
    drawPartList(D_80279144, 0xF, 1);
}

