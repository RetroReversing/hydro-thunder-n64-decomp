#include "common.h"

/* identical to __osResetGlobalIntMask in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010C5A0 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005E4A0 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077C30 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80026AD0 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osResetGlobalIntMask in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osResetGlobalIntMask in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osResetGlobalIntMask in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D310 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077780 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046640 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osResetGlobalIntMask in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osResetGlobalIntMask in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osResetGlobalIntMask in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osResetGlobalIntMask in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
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
extern s32 D_80267000;

void __osResetGlobalIntMask(s32 arg0) {
    s32 temp_v0;

    temp_v0 = disableInterrupts();
    D_80267000 &= ~arg0 | 0x401;
    __osRestoreInt(temp_v0);
}
