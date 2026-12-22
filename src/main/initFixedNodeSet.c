#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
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

M2C_UNK initFixedNode(M2C_UNK *, f32, f32, f32); /* extern */
extern M2C_UNK sWheelEffectParamsA;
extern M2C_UNK D_802753C0;
extern M2C_UNK D_80275430;
extern M2C_UNK D_802754A0;
extern M2C_UNK D_80275518;
extern M2C_UNK D_80275588;
extern M2C_UNK D_802755F8;
extern s32 D_80275664;
extern s32 D_80275668;
extern f32 D_8027566C;

/* Initializes six fixed nodes at hard-coded positions: three at y -1.891 and three at y -0.15. */ /* Places the seven fixed nodes at their hard-coded positions through initFixedNode, then clears three shared state values. */ /* Sets up the seven fixed nodes of the vehicle (two at the front, two low at the sides, three high on the body) and clears the three node counters/state values. */ s32 initFixedNodeSet(void) {
    initFixedNode(&sWheelEffectParamsA, -7.862f, 36.446f, 0.0f);
    initFixedNode(&D_802753C0, 7.8621f, 36.446f, 0.0f);
    initFixedNode(&D_80275430, -13.371f, 16.406f, -46.993f);
    initFixedNode(&D_802754A0, 13.371f, 16.406f, -46.993f);
    initFixedNode(&D_80275518, -190.0f, 268.0f, -13.0f);
    initFixedNode(&D_80275588, 190.0f, 268.0f, -13.0f);
    initFixedNode(&D_802755F8, 0.0f, 268.0f, -13.0f);
    D_80275664 = 0;
    D_80275668 = 0;
    D_8027566C = 0.0f;
    return 1;
}

