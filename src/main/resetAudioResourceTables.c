#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_8002E7B4 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098644 in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 func_802394D0();
extern s32 sResourceTableCount;
extern s32 gSortedEntryCount;
extern s32 gCountedEntryCount;
extern s32 sortedKeyCount;
extern s32 sortedEntryCount;
extern char bucketCounts[];
extern char bucketStarts[];
extern s32 workerEntryCount;

/* Zeroes the audio resource and entry counters and the bucket count and start tables, then calls the follow-up setup routine. */ void resetAudioResourceTables(void) {
    s32 bucketOffset;

    bucketOffset = 0;
    sResourceTableCount = 0;
    gSortedEntryCount = 0;
    gCountedEntryCount = 0;
    sortedKeyCount = 0;
    workerEntryCount = 0;
    sortedEntryCount = 0;
    do {
        *(s16 *)(bucketCounts + bucketOffset) = 0;
        *(s16 *)(bucketStarts + bucketOffset) = 0;
        bucketOffset += 4;
    } while (bucketOffset < 0x800);
    func_802394D0();
}

