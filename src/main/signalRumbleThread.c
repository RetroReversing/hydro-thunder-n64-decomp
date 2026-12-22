#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* Partial candidate from function #438086664926 in project #102; rechecked locally. */
/* adapted from similar verified C in func_8009D0E0 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* identical to func_800BA790 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C188 in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003F4D0 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK heapLockQueue;

/* Releases the heap lock by sending a token back to heapLockQueue; pairs with acquireHeapLock. */ void signalRumbleThread(void) {
    osSendMesg(&heapLockQueue, 0, 0);
}

