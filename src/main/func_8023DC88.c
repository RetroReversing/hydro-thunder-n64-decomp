#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_800296D8 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80090F68 in TWINE (local match library) (matched), with its names changed by decompdecomp */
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

s32 sndStopEntity();
extern char sSoundEntityPool[];

/* Stops the sound entity at the start of each of the 8 slots in sSoundEntityPool, which are 0xFF8 bytes apart. */ void func_8023DC88(void) {
    s32 entityId;
    s32 slotOffset;
    u32 slotIndex;

    slotIndex = 0;
    slotOffset = 0;
    do {
        entityId = *(s32 *)(sSoundEntityPool + slotOffset);
        slotOffset += 0xFF8;
        slotIndex += 1;
        sndStopEntity(entityId);
    } while (slotIndex < 8U);
}

