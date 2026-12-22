#include "decompdecomp_sync_5d60a63d892dff93fb76.h"
#line 1 "func.c"
void *setVec3(s32 *, f32, f32, f32);
void *normalizeVec3OrAxisX(void *);

/* Writes into out the unit vector perpendicular to the XZ direction dir: (dir.z, 0, -dir.x), normalized. */
void func_8021D238(s32 *out, const f32 *dir) {
    setVec3(out, dir[2], 0.0f, -dir[0]);
    normalizeVec3OrAxisX(out);
}
