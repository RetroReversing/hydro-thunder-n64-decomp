#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void vec2Sub(f32 *, void *, void *);
void accumulateVec2(f32 *, f32 *);
void vec2Normalize(f32 *);
extern char trailX[];
extern s32 trailTail;
extern s32 trailHead;

/* Folds the trail's 30-entry ring of 8-byte points (trailX) from the entry after
   trailTail up to trailHead into one vector, then writes it to out as x, 0, z. */
void computeTrailVector(void *out) {
    f32 segment[2];
    f32 total[2];
    s32 index;
    s32 prevIndex;

    index = trailTail + 1;
    index = index & -(index != 0x1E);
    vec2Sub(total, trailX + index * 8, trailX + trailTail * 8);
    if (index != trailHead) {
        prevIndex = index;
        do {
            index = index + 1;
            index = index & -(index != 0x1E);
            vec2Sub(segment, trailX + index * 8, trailX + prevIndex * 8);
            accumulateVec2(total, segment);
            prevIndex = index;
        } while (index != trailHead);
    }
    vec2Normalize(total);
    *(f32 *)((u8 *)out + 0) = total[0];
    *(s32 *)((u8 *)out + 4) = 0;
    *(f32 *)((u8 *)out + 8) = total[1];
}
