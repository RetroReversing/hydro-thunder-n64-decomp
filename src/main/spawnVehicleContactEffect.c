#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void *copyVec3(f32 *, f32 *);
f32 *vec3Scale(f32 *, f32 *, f32);
void *normalizeVec3OrAxisX(void *);
void *func_801DDE7C(s32);
s32 vec3Cross(f32 *, s32, f32 *);
extern f32 gHullScale;

/* Spawns a vehicle contact effect (kind chosen by event type) from a pooled effect slot, with fade from the intensity and velocity taken from the vehicle's motion vector. */
void spawnVehicleContactEffect(void *vehicle, u32 eventType, f32 intensity, f32 *position, s32 matrix) {
    f32 worldDir[4];
    f32 localVel[3];
    f32 fs;
    f32 *s2;
    f32 *temp_s0;
    s32 s3;

    fs = intensity;
    if (fs != -1.0f) {
        if (*(s32 *)*(void **)((s8 *)vehicle + 0x34) & 4) {
            return;
        }
        switch (eventType) {
        case 0xC:
        case 0x16:
            s3 = 1;
            break;
        case 0xA:
        case 0xD:
        case 0x14:
        case 0x17:
            s3 = 2;
            break;
        case 0 ... 0x9:
        case 0xB:
        case 0xE ... 0x13:
        case 0x15:
        case 0x18 ... 0x63:
        default:
            return;
        }
    } else {
        s3 = 0;
        fs = 1.0f;
    }
    s2 = (f32 *)func_801DDE7C(s3);
    if (s2 == NULL) {
        return;
    }
    *(s32 *)s2 = 3;
    vec3Scale(localVel, (f32 *)(*(s8 **)((s8 *)*(void **)((s8 *)vehicle + 0x30) + 0x9C) + 0x88), gHullScale);
    fs = fs * ((localVel[0] * localVel[0] + localVel[1] * localVel[1] + localVel[2] * localVel[2]) * 0.041838843f * 3.33f);
    if (fs < 0.05f) {
        fs = 0.05f;
    } else if (fs > 1.0f) {
        fs = 1.0f;
    }
    vec3Cross(worldDir, matrix, localVel);
    temp_s0 = s2 + 7;
    vec3Cross(temp_s0, matrix, worldDir);
    normalizeVec3OrAxisX(temp_s0);
    s2[1] = position[0] + s2[7] * -2.5f;
    s2[2] = position[1] + s2[8] * -2.5f;
    s2[3] = position[2] + s2[9] * -2.5f;
    vec3Scale(s2 + 4, temp_s0, 5.0f);
    s2[10] = fs;
    *(s32 *)(s2 + 14) = s3;
    *(s32 *)(s2 + 15) = 0;
    *(s32 *)(s2 + 16) = 0;
    *(s32 *)(s2 + 17) = 1;
    copyVec3(s2 + 11, localVel);
}
