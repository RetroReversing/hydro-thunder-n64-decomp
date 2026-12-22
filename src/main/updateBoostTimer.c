#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 gCurrentMode;
extern f32 D_8027E0F0;
extern f32 D_8027E0FC;
extern f32 D_8027E100;
extern f32 D_8027E104;

/* Ticks the boost timer for the player object obj by dt. Setting applyFlags marks the object's flags 0x180. For the leading object, kind selects a boost level, decay and cap; a stronger boost replaces the stored one. */ void updateBoostTimer(void *obj, f32 dt, s32 applyFlags, u32 kind) {
    f32 boostLevel;
    f32 boostDecay;
    f32 boostCap;

    if (applyFlags != 0) {
        *(s32 *)((char *)obj + 0x80) = *(s32 *)((char *)obj + 0x80) | 0x180;
    }
    if (((s32) obj == gCurrentMode) && !(*(s32 *)((char *)obj + 0x80) & 0x4000)) {
        D_8027E0F0 -= dt;
        switch (kind) {
        case 0:
        case 1:
            boostLevel = 0.0f;
            break;
        case 2:
            boostLevel = 0.5f;
            boostDecay = -0.033333335f;
            boostCap = 1.0f;
            break;
        case 3:
            boostLevel = 1.0f;
            boostDecay = -0.083333336f;
            boostCap = 1.0f;
            break;
        case 4:
            boostLevel = 0.5f;
            boostDecay = -0.016666668f;
            boostCap = 1.0f;
            break;
        }
        if ((boostLevel != 0.0f) && ((D_8027E0FC * D_8027E100) < boostLevel)) {
            D_8027E0FC = boostLevel;
            D_8027E104 = boostDecay;
            D_8027E100 = boostCap;
        }
    }
}

