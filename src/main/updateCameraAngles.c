#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern void *normalizeVec3OrAxisX(void *arg0);
extern s32 updateHeadingAngle(void *arg0);
extern s32 getObjectHeading(void *arg0);
extern void drawCameraViewport(void);
extern f32 gCameraAngleX;
extern f32 gCameraAngleY;
extern f64 D_80270690;

/* Works out the camera angles from the direction between two positions, then draws the camera viewport. */
void updateCameraAngles(void *camera, void *fromPos, void *toPos) {
    f32 pad[6];
    f32 dir[3];
    f32 temp_f;
    f64 temp_fs0;
    s32 temp_v0;

    dir[0] = *(f32 *)((u8 *)toPos + 0) - *(f32 *)((u8 *)fromPos + 0);
    dir[1] = *(f32 *)((u8 *)toPos + 4) - *(f32 *)((u8 *)fromPos + 4);
    dir[2] = *(f32 *)((u8 *)toPos + 8) - *(f32 *)((u8 *)fromPos + 8);
    normalizeVec3OrAxisX(dir);
    dir[0] *= 100.0f;
    dir[1] *= 100.0f;
    dir[2] *= 100.0f;
    temp_v0 = updateHeadingAngle(camera);
    temp_f = (f32) temp_v0 * 0.0000958738f;
    temp_fs0 = D_80270690;
    gCameraAngleX = (f32) ((f64) temp_f * temp_fs0);
    temp_v0 = getObjectHeading(camera);
    gCameraAngleY = (f32) ((f64) ((f32) temp_v0 * 0.0000958738f) * temp_fs0);
    drawCameraViewport();
}

