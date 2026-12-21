#include "common_local_source_657129997531.h"

void vec4Copy(void *, void *);
void func_80201074(void *, void *, void *);
void axisAngleToQuat(void *, s32);

/* Rotates the quaternion in quat by an axis-angle rotation, writing the combined result back into quat. Returns quat. */ void *rotateQuatByAxisAngle(void *quat, s32 axisAngle) {
    u8 oldQuat[0x10];
    u8 deltaQuat[0x10];

    vec4Copy(oldQuat, quat);
    axisAngleToQuat(deltaQuat, axisAngle);
    func_80201074(quat, deltaQuat, oldQuat);
    return quat;
}
