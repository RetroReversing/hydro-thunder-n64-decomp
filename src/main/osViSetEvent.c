#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to osViSetEvent in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80100290 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80062750 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074590 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021DC0 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetEvent in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetEvent in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetEvent in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800080E0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074A30 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80044050 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetEvent in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetEvent in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetEvent in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BA250 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetEvent in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetEvent in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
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

/* Stores the retrace message and count into the VI state block, with interrupts off. */
s32 disableInterrupts();                                /* extern */
M2C_UNK __osRestoreInt(s32);                         /* extern */
extern void *__osViNext;

/* Stores the retrace message queue, message and retrace count in the VI state block, with interrupts disabled. */ void osViSetEvent(s32 mq, s32 msg, s16 retraceCount) {
    s32 prevIntState;

    prevIntState = disableInterrupts();
    M2C_FIELD(__osViNext, s32 *, 0x10) = mq;
    M2C_FIELD(__osViNext, s32 *, 0x14) = msg;
    M2C_FIELD(__osViNext, s16 *, 2) = retraceCount;
    __osRestoreInt(prevIntState);
}

