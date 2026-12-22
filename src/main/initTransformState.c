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

M2C_UNK resetAuxState();                            /* extern */
M2C_UNK initIdentityTransform(M2C_UNK *);                   /* extern */
extern s32 D_80285C88;
extern s32 gNodeList;
extern s32 gNodeCapacity;
extern M2C_UNK D_80288220;
extern s32 D_80288288;
extern s32 D_8028828C;
extern M2C_UNK D_80288290;
extern s32 D_802882FC;
extern s32 D_80288300;
extern s32 D_802883B8;

/* Resets the two identity transforms and the state globals (enable flag, mask, counters) to their startup values; returns 1. */ s32 initTransformState(void) {
    resetAuxState();
    initIdentityTransform(&D_80288290);
    initIdentityTransform(&D_80288220);
    D_802883B8 = 0xF;
    D_80288288 = 0;
    D_8028828C = 0;
    D_80285C88 = 1;
    gNodeList = 0;
    gNodeCapacity = 0;
    D_802882FC = 0;
    D_80288300 = 0;
    return 1;
}

