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

void * initFixedNode(void *, f32, f32, f32); /* matched callee */
extern M2C_UNK D_80279180;
extern M2C_UNK D_802791F0;
extern M2C_UNK D_80279260;
extern M2C_UNK D_802792D0;
extern M2C_UNK D_80279340;
extern M2C_UNK D_802793B0;

/* Initializes six fixed nodes at hard-coded positions: three at y -1.891 and three at y -0.15. */ s32 initSixFixedNodes(void) {
    initFixedNode(&D_802792D0, -0.019f, -1.891f, 6.18f);
    initFixedNode(&D_80279340, -2.635f, -1.891f, 6.18f);
    initFixedNode(&D_802793B0, 0.019f, -1.891f, 6.18f);
    initFixedNode(&D_80279180, 2.676f, -0.15f, 9.194f);
    initFixedNode(&D_802791F0, -0.028f, -0.15f, 9.194f);
    initFixedNode(&D_80279260, -2.735f, -0.15f, 9.194f);
    return 1;
}

