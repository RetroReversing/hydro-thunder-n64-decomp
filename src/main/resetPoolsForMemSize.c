#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void releaseTimedEntry(s32);
extern u32 osMemSize;
extern s32 sPoolCount;
extern s32 sPoolHandles[2];
extern s32 sPoolBase;
extern s32 sPoolEnd;

/* Frees the two pool handles, then sizes the pool from RAM: a larger pool when osMemSize exceeds 4 MB (expansion pak), otherwise a smaller one; sets the end pointer after the pool. */ void resetPoolsForMemSize(void) {
    s32 count;
    s32 base;

    if (sPoolHandles[0] != 0) {
        releaseTimedEntry(sPoolHandles[0]);
        releaseTimedEntry(sPoolHandles[1]);
    }
    sPoolHandles[1] = 0;
    sPoolHandles[0] = 0;
    if (osMemSize > 0x400000U) {
        base = 0x805DAE00;
        count = 0x1F40;
        sPoolCount = count;
        sPoolBase = base;
    } else {
        base = 0x80175B00;
        count = 0xBB8;
        sPoolCount = count;
        sPoolBase = base;
    }
    sPoolEnd = sPoolBase + (sPoolCount * 8);
}
