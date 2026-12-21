#include "common_local_source_657129997315.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 getHeapMark();                                /* extern */
extern s32 gEntryListStart;
extern s32 gEntryListEnd;
extern s32 gEntryRecordCount;

void func_801F06E8(void) {
    s32 temp_v0;

    temp_v0 = getHeapMark();
    gEntryListEnd = temp_v0;
    gEntryListStart = temp_v0;
    gEntryRecordCount = 0;
}
