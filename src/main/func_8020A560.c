#include "common_local_source_657129997719.h"

extern s32 retraceCount;
extern s32 D_8025F5C8;
extern u64 D_802B0860;
u64 osGetTime(void);

void func_8020A560(void) {
    D_8025F5C8 = retraceCount;
    D_802B0860 = osGetTime();
}
