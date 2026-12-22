#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
void vec4Copy(void *, void *);
void quatMultiply(void *, void *, void *);
void axisAngleToQuat(void *, s32);

/* Rotates the quaternion in quat by an axis-angle rotation, writing the combined result back into quat. Returns quat. */ void *rotateQuatByAxisAngle(void *quat, s32 axisAngle) {
    u8 oldQuat[0x10];
    u8 deltaQuat[0x10];

    vec4Copy(oldQuat, quat);
    axisAngleToQuat(deltaQuat, axisAngle);
    quatMultiply(quat, deltaQuat, oldQuat);
    return quat;
}

