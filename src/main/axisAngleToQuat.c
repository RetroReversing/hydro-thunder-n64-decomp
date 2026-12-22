#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern f32 gSineTable[];

/* Converts an axis (xyz) and angle (w, in 1/65536 turns) into a quaternion using the sine table. */ /* Converts an axis-angle vector (xyz axis scaled by angle, angle in 1/65536 turns) into a quaternion using the sine table. */ f32 *axisAngleToQuat(f32 *quat, f32 *axisAngle) {
    u8 __repair_frame[8];
    f32 x;
    f32 y;
    f32 z;
    f32 sinHalf;
    s32 angleIdx;

    angleIdx = (s32) (axisAngle[3] * 10430.378f + 0.5f);
    sinHalf = *(f32 *)((s8 *) gSineTable + ((angleIdx >> 3) & 0x3FFC));
    x = (axisAngle[0]) * sinHalf;
    y = axisAngle[1] * sinHalf;
    z = axisAngle[2] * sinHalf;
    quat[0] = x;
    quat[1] = y;
    quat[2] = z;
    quat[3] = *(f32 *)((s8 *) gSineTable + ((((angleIdx >> 1) + 0x4000) >> 2) & 0x3FFC));
    return quat;
}

