#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_800DF120 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801095B0 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80062C60 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074800 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020F50 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097A60 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800078C0 in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E8D0 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C790 (matched), with its names changed by decompdecomp */
/* identical to func_80011720 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80075150 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043290 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A0F70 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C610 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003B840 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BA6D0 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK);    /* extern */
extern s32 __osPiAccessQueueEnabled;
extern M2C_UNK D_802A4C60;
extern M2C_UNK __osPiAccessQueue;

/* Enables PI access queueing and sets up the __osPiAccessQueue message queue with a one-slot buffer, seeding it with one message. */ void func_80247760(void) {
    __osPiAccessQueueEnabled = 1;
    osCreateMesgQueue(&__osPiAccessQueue, &D_802A4C60, 1);
    osSendMesg(&__osPiAccessQueue, 0, 0);
}

