#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to __osSetGlobalIntMask in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010C5F0 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005E4F0 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077C80 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80026A90 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetGlobalIntMask in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetGlobalIntMask in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetGlobalIntMask in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800777D0 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046600 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetGlobalIntMask in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetGlobalIntMask in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetGlobalIntMask in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetGlobalIntMask in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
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

s32 disableInterrupts();                                /* extern */
M2C_UNK __osRestoreInt(s32);                         /* extern */
extern s32 __osGlobalIntMask;

/* Adds mask to the global interrupt mask with interrupts disabled, then restores the previous interrupt state. */ void __osSetGlobalIntMask(s32 mask) {
    s32 prevIntState;

    prevIntState = disableInterrupts();
    __osGlobalIntMask |= mask;
    __osRestoreInt(prevIntState);
}

