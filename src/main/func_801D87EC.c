#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to refreshSharedHeading (matched), with its names changed by decompdecomp */
/* identical to startControllerRead (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800853A0 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* identical to func_8007B960 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK getOrientationAngle(M2C_UNK *);                      /* extern */
extern M2C_UNK sHeadingState;

/* Recomputes the orientation angle of the shared state object; the result is not stored. */ void func_801D87EC(void) {
    getOrientationAngle(&sHeadingState);
}

