#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
#define FLD(p, off) (*(s32 *)((u8 *)(p) + (off)))
#define FLDF(p, off) (*(f32 *)((u8 *)(p) + (off)))

void *findCellAtPoint(s32, f32, f32);
f32 edgeCrossingFraction(void *, f32, f32);
s32 func_80213C70(s32, s32, f32);
s32 vec2Lerp(s32, s32, s32, f32);

/* Blends the two values of the track segment under (x, z) by how far along its edge the point lies; if blendId is set, also reports the blend fraction to that slot. Returns 0 when no segment is found. */
f32 sampleSegmentBlend(s32 blendId, void *startSegment, f32 x, f32 z) {
    void *segment = startSegment;
    void *rec;
    f32 frac;

    if (segment == NULL) {
        segment = findCellAtPoint(0, x, z);
        if (segment == NULL) {
            if (blendId != 0) {
                func_80213C70(blendId, 0, 1.0f);
            }
            return 0.0f;
        }
    }
    rec = (void *)FLD(FLD(segment, 0x9C), 0xD0);
    frac = edgeCrossingFraction(segment, x, z);
    if (blendId != 0) {
        vec2Lerp(blendId, (s32)rec + 0x34, (s32)rec + 0x60, frac);
    }
    return (frac * FLDF(rec, 0x68)) + ((1.0f - frac) * FLDF(rec, 0x3C));
}
