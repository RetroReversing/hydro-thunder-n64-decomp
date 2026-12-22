#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* adapted from similar verified C in findSoundRecord in TWINE (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2 -fno-schedule-insns, tried by autopilot */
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

s32 binarySearchRecords();
extern s16 gSoundSearchId;
extern s32 workerEntryCount;
extern char workerEntryFlags[];
extern char workerEntryData[];
extern s32 func_8023521C;

/* Searches each sound bank's sorted records for soundId and returns the first matching record, or 0 if none. */ /* Searches each sound bank's sorted records for soundId; returns the record or 0. */ s32 findSoundRecord(s16 soundId) {
int __repair_literal;

    s32 bankOffset;
    s32 bankIndex;
    s32 record;

    gSoundSearchId = soundId;
    bankIndex = 0;
__repair_literal = 0;

    if (workerEntryCount > __repair_literal) {
        s32 *callback = &func_8023521C;
        bankOffset = 0;
        for (;;) {
            record = binarySearchRecords(&gSoundSearchId, *(s32 *)(workerEntryData + bankOffset), *(u16 *)(workerEntryFlags + bankOffset), 0xC, callback);
            bankIndex += 1;
            if (record != 0) {
                break;
            }
            bankOffset += 8;
            if (bankIndex >= workerEntryCount) {
                goto block_4;
            }
        }
    } else {
block_4:
        record = 0;
    }
    return record;
}

