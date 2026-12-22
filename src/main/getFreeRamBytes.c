#include "decompdecomp_sync_5d60a63d892dff93fb76.h"
#line 1 "func.c"
extern u32 osMemSize;
extern s32 gHeapStart;

/* Returns the bytes between the heap start and the top of RAM, which is 8 MiB with the Expansion Pak and 4 MiB otherwise. */ s32 getFreeRamBytes(void) {
    if (osMemSize > 0x400000U) return 0x80480000 - gHeapStart;
    return 0x80400000 - gHeapStart;
}
