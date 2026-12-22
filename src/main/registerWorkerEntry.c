#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 workerLockAcquire();
s32 workerLockRelease();
extern s32 workerEntryCount;
extern char workerEntryIds[];
extern char workerEntryFlags[];
extern char workerEntryData[];

/* Registers a worker entry by id: reuses a matching slot or appends a new one (max 128), then tags the data block's byte 9 with 0x1F for each flag count. */
s32 registerWorkerEntry(s32 id, void *data, s16 flags) {
    s16 flagCount;
    u16 flagsU16;
    void *dataCursor;
    s32 scanOffset;
    s32 entryCount;
    s32 slot;
    volatile s32 reserved[4];
    s32 entryId;
    s32 __repair_phase_temp_a2;
    s32 __repair_phase_var_v1_2;

    flagsU16 = flags;
    dataCursor = data;
    scanOffset = id;
    entryCount = workerEntryCount;
    slot = 0;
    entryId = scanOffset;
    flagCount = flagsU16;
    if (entryCount > 0) {
        u32 maskedId = entryId & 0xFFFF;
        scanOffset = 0;
        for (;;) {
            if (*(u16 *)(workerEntryIds + scanOffset) != maskedId) {
                slot += 1;
                scanOffset += 8;
                if (slot < entryCount) continue;
            }
            break;
        }
    }
    if (slot == workerEntryCount) {
        if (slot < 0x80) {
            s32 entryOffset;
            workerLockAcquire(scanOffset);
            __repair_phase_temp_a2 = flagCount & 0xFFFF;
            entryOffset = workerEntryCount * 8;
            *(u16 *)(workerEntryIds + (unsigned)entryOffset) = entryId;
            *(u16 *)(workerEntryFlags + entryOffset) = flagCount;
            *(void **)(workerEntryData + entryOffset) = dataCursor;
            __repair_phase_var_v1_2 = 0;
            if (__repair_phase_temp_a2 > 0) {
                do {
                    (*(s8 *)((char *)(dataCursor) + 9)) = 0x1F;
                    __repair_phase_var_v1_2 += 1;
                    dataCursor += 0xC;
                } while (__repair_phase_var_v1_2 < __repair_phase_temp_a2);
            }
            workerEntryCount += 1;
            workerLockRelease();
            return 1;
        }
    }
    return 0;
}
