#include "decompdecomp_sync_5d60a63d892dff93fb76.h"
#line 1 "func.c"
extern s32 resolveNodeValue(s32 *, s32, s32);
extern void getSegmentDirection(s32, f32 *);
extern void vec2Copy(f32 *, f32 *);
extern void vec2Lerp(f32 *, f32 *, f32 *, f32);
extern void vec2Perp(f32 *, f32 *);
extern void vec2Normalize(f32 *);

/* Blends the travel direction of sample's segment (sample[2]) toward the next segment's direction by sample[3], using the perpendicular of segDir as a turn test, and writes the unit result to outDir. */ void func_801F9980(const s32 *sample, f32 *outDir) {
    f32 segDir[2];
    f32 nextDir[2];
    f32 perpDir[2];
    s32 nextSeg;
    f32 dot;
    f32 blend;
    f32 ad;
    f32 t;
    s32 mode;

    getSegmentDirection(sample[2], segDir);
    resolveNodeValue(&nextSeg, sample[2], 0x100);
    if (nextSeg != 0) {
        getSegmentDirection(nextSeg, nextDir);
    } else {
        vec2Copy(nextDir, segDir);
    }
    vec2Perp(perpDir, segDir);
    dot = (perpDir[0] * nextDir[0]) + (perpDir[1] * nextDir[1]);
    if ((dot >= 0.0f) ? (dot < 0.342f) : (-dot < 0.342f)) {
        mode = 0;
            goto done;
    }
    mode = (dot >= 0.0f) ? 2 : 1;
done:
    if (mode == 0) {
        blend = ((f32 *) sample)[3];
        vec2Lerp(outDir, segDir, nextDir, blend);
        vec2Normalize(outDir);
        return;
    }
    if (mode == 2) {
        t = ((f32 *) sample)[4];
    } else {
        t = 1.0f - ((f32 *) sample)[4];
    }
    if (t > 0.75f) {
        t = 0.75f;
    }
    blend = ((f32 *) sample)[3];
    if (t < blend) {
        blend = (blend - t) / (1.0f - t);
        vec2Lerp(outDir, segDir, nextDir, blend);
        vec2Normalize(outDir);
        return;
    }
    vec2Copy(outDir, segDir);
}

