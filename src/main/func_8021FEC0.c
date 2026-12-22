#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 allocZeroed(s32);
u32 queryWorkHeapFreeAlt(void);

/* Allocates a zeroed 0x50-byte object if at least that many bytes remain in the work heap; returns NULL otherwise. */ s32 func_8021FEC0(void) {
    if (queryWorkHeapFreeAlt() >= 0x50) {
        return allocZeroed(0x50);
    }
    return 0;
}

