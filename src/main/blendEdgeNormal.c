#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 vec2Lerp(s32 *, f32 *, f32 *, f32);
s32 vec2Normalize(s32 *);
typedef struct { s32 v[2]; } Block2_s32;

/* Blends the 2D edge normals at two endpoints by t and writes the normalized result to outNormal. */ void *blendEdgeNormal(void *outNormal, void **endpoints, f32 t) {
    s32 normal[2];
    f32 start[2];
    f32 end[2];

    start[0] = -*(f32 *)((s8 *)endpoints[2] + 0xC);
    start[1] = *(f32 *)((s8 *)endpoints[2] + 8);
    end[0] = -*(f32 *)((s8 *)endpoints[1] + 0xC);
    end[1] = *(f32 *)((s8 *)endpoints[1] + 8);
    vec2Lerp(normal, start, end, t);
    vec2Normalize(normal);
    *((Block2_s32 *)outNormal) = *((Block2_s32 *)normal);
    return outNormal;
}

