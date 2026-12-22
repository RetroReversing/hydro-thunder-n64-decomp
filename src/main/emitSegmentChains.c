#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 chainVerts;
extern s32 chainVertCount;
void func_8021BB00(s32, s32, s32, s32, s32 *, s32, s32);
void reverseChainIfBackfacing(void);
void appendChainFrom(s32, s32);
void appendChainVertex(s32, s32);
s32 claimChainStart(s32 *, s32 *);

/* Walks the segment table, builds each open chain of vertices into chainVerts, reverses it if it faces away, and emits it through func_8021BB00. */ void emitSegmentChains(s32 layer, s32 texture, s32 owner, s32 extraA, s32 extraB) {
    s32 segIndex;
    s32 segSlot;
    s32 *verts = &chainVerts;

    for (;;) {
        chainVertCount = 0;
        if (claimChainStart(&segIndex, &segSlot) == 0) {
            return;
        }
        appendChainVertex(segIndex, segSlot);
        appendChainFrom(segIndex, segSlot == 0);
        reverseChainIfBackfacing();
        func_8021BB00(layer, texture, owner, chainVertCount, verts, extraA, extraB);
    }
}
