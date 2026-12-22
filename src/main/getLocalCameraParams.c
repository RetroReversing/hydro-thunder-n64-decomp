#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 sLocalVehicle;
extern f32 gCameraParams;
extern f32 D_8027B0C0;
extern f32 D_8027B0C4;

/* Writes the local camera parameters to each non-null output pointer, or zeros when no local vehicle is active. */ void getLocalCameraParams(f32 *outX, f32 *outY, f32 *outZ) {
    if (sLocalVehicle != 0) {
        if (outX != NULL) {
            *outX = gCameraParams;
        }
        if (outY != NULL) {
            *outY = D_8027B0C0;
        }
        if (outZ != NULL) {
            *outZ = D_8027B0C4;
        }
    } else {
        if (outX != NULL) {
            *outX = 0;
        }
        if (outY != NULL) {
            *outY = 0;
        }
        if (outZ != NULL) {
            *outZ = 0;
        }
    }
}

