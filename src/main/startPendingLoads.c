#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern void *gLoadRecords;
extern u32 gLoadRecordCount;
void func_8021970C(void *, s32, s32, void *, s32);

/* Starts each load record whose state is still 0 (pending) by passing its fields to func_8021970C. */ void startPendingLoads(void) {
    u32 index;
    char *record;

    for (index = 0; index < gLoadRecordCount; index++) {
        record = (char *)gLoadRecords + index * 0x2C;
        if (*(s32 *)record == 0) {
            func_8021970C(record + 8, *(s32 *)(record + 0x14), *(s32 *)(record + 0x18), record + 0x1C, *(s32 *)(record + 0x28));
        }
    }
}
