#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f64 kVolumeDivisor;
extern s32 gVolumeScale;

/* Scales a volume level by gVolumeScale and divides by kVolumeDivisor, clamping the result to 0..0x7F. */ s32 func_8022CD40(s32 level) {
    s32 scaled;
    s32 clamped;

    scaled = (s32) ((f64) ((f32) level * (f32) gVolumeScale) / kVolumeDivisor);
    clamped = scaled & ((s32) ~scaled >> 0x1F);
    if (clamped >= 0x80) {
        clamped = 0x7F;
    }
    return clamped;
}

