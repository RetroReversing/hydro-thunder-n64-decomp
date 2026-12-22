#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
typedef struct { s32 a; s32 b; } Pair;

void getSegmentStartPoint(Pair *, s32);
void getSegmentEndPoint(Pair *, s32);

/* Fills two edge points for a track segment; flagged segments read their points from a linked list. */ void getSegmentEdges(u8 *seg, Pair *outA, Pair *outB) {
    Pair pointA;
    Pair pointB;
    Pair pointC;
    u8 *list;

    if (!(*(s32 *)seg & 2)) {
        getSegmentStartPoint(&pointA, *(s32 *)(seg + 8));
        *outA = pointA;
        getSegmentEndPoint(&pointB, *(s32 *)(seg + 8));
        *outB = pointB;
    } else {
        list = *(u8 **)(seg + 0xC);
        getSegmentStartPoint(&pointB, *(s32 *)(*(u8 **)(*(u8 **)(list + 8)) + 4));
        *outA = pointB;
        getSegmentEndPoint(&pointC, *(s32 *)(*(u8 **)(*(u8 **)(list + 8) + *(s32 *)list * 4 - 4) + 4));
        *outB = pointC;
    }
}
