#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
void *vec3Add(void *, void *);
f32 *vec3ScaleAxes(f32 *, f32, f32, f32);

/* Moves the object along its velocity. Returns 1 once it has passed its current path waypoint; otherwise damps its vertical speed and velocity and returns 0. */
s32 updateWaypointProgress(void *obj) {
    s32 pathBase;
    f32 *vel;
    void *waypoint;
    f32 offset[2];
    void *segment;
    s32 result;

    pathBase = *(s32 *)((u8 *)obj + 0x3C);
    vel = (f32 *)((u8 *)obj + 0x14);
    waypoint = *(void **)((*(s32 *)((u8 *)obj + 0x30) * 4) + pathBase + 4);
    vec3Add((u8 *)obj + 8, vel);
    offset[0] = *(f32 *)((u8 *)obj + 8) - *(f32 *)((u8 *)waypoint + 0);
    offset[1] = *(f32 *)((u8 *)obj + 0x10) - *(f32 *)((u8 *)waypoint + 8);
    segment = (void *)(pathBase + (*(s32 *)((u8 *)obj + 0x30) * 8));
    result = 1;
    if (!((offset[0] * *(f32 *)((u8 *)segment + 0x74)) + (offset[1] * *(f32 *)((u8 *)segment + 0x78)) > 0.1f)) {
        *(f32 *)((u8 *)obj + 0x18) = *(f32 *)((u8 *)obj + 0x18) + -1.0666667f;
        vec3ScaleAxes(vel, 0.997f, 1.0f, 0.997f);
        result = 0;
    }
    return result;
}
