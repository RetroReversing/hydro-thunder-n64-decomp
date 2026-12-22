#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8020BFC0 in Armorines Project S. (matched), with its names changed by decompdecomp */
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

extern s32 D_80275664;
extern s32 D_80275668;
extern s32 D_8027566C;
extern s32 D_80275668;

/* Clears four scene stat words (D_80275664..D_8027566C) at level reset. */ void func_801B8908(void) {
    D_80275668 = 0;
    D_80275664 = 0;
    D_80275668 = 0;
    D_8027566C = 0;
}

