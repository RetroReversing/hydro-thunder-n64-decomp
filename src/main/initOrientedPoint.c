#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
void* copyVec3(f32*, f32*);
void setVec3(void *, f32, f32, f32);

/* Initialises an oriented point: clears its field at +0x9C, copies pos to +0x6C and dir to +0x78, and sets the up vector at +0x84 to (0, 1, 0). Returns the point. */
void *initOrientedPoint(void *point, s32 pos, s32 dir) {
    *(s32 *)((s8 *)point + 0x9C) = 0;
    copyVec3((s8 *)point + 0x6C, pos);
    copyVec3((s8 *)point + 0x78, dir);
    setVec3((s8 *)point + 0x84, 0.0f, 1.0f, 0.0f);
    return point;
}

