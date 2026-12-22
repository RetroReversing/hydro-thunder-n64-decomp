#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* Nonzero while the SI status register reports a DMA or IO read in progress. */
s32 isSiBusy(void);

/* Writes one word to a device address on the SI bus (uncached); returns -1 if SI is busy. */
s32 func_80250100(u32 devAddr, u32 data) {
    if (isSiBusy()) {
        return -1;
    }
    *(vu32 *)(devAddr | 0xA0000000) = data;
    return 0;
}

