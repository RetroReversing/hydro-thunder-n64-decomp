#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 getEffectTrackPoint(void *); /* matched callee */
s32 getEffectTrackParams(void *); /* matched callee */
s32 effectTimerRunning(void *);                          /* extern */
M2C_UNK advanceEffectTrack(void *);                      /* extern */
M2C_UNK setMatrixFromAngles(void *, s32, s32, s32);       /* extern */
M2C_UNK rotateVec2ByAngle(f32 *, s32);                  /* extern */
M2C_UNK func_802217C0(void *, M2C_UNK);             /* extern */
f32 randomFloat01();                                /* extern */
extern f32 gHullScale;

/* Advances an effect emitter: its interval timer, then its track, and writes the emitter position into obj and the track params into the sound/particle call. */ void updateEffectEmitter(void *effect, void *obj) {
    f32 rotatedPos[2];
    f32 elapsed;
    f32 newInterval;
    s32 track;
    s32 params;
    s32 flags;
    s32 updated;

    flags = M2C_FIELD(effect, s32 *, 0);
    updated = 0;
    if (flags & 2) {
        if (flags & 4) {
            if ((effectTimerRunning(effect + 0x14) == 0) && (M2C_FIELD(effect, f32 *, 4) > 0.0f)) {
                newInterval = M2C_FIELD(effect, f32 *, 4) + (randomFloat01() * M2C_FIELD(effect, f32 *, 8));
                M2C_FIELD(effect, f32 *, 0x10) = 0.0f;
                M2C_FIELD(effect, s32 *, 0) = (s32) (M2C_FIELD(effect, s32 *, 0) & ~4);
                M2C_FIELD(effect, f32 *, 0xC) = newInterval;
            }
        } else {
            elapsed = M2C_FIELD(effect, f32 *, 0x10) + gHullScale;
            M2C_FIELD(effect, f32 *, 0x10) = elapsed;
            if (M2C_FIELD(effect, f32 *, 0xC) <= elapsed) {
                M2C_FIELD(effect, f32 *, 0x10) = 0.0f;
                M2C_FIELD(effect, s32 *, 0) = (s32) (M2C_FIELD(effect, s32 *, 0) | 4);
            }
        }
    }
    if (M2C_FIELD(effect, s32 *, 0) & 0x18) {
        advanceEffectTrack(effect + 0x40);
    }
    if (M2C_FIELD(effect, s32 *, 0) & 8) {
        track = getEffectTrackPoint(effect + 0x40);
        if (track != 0) {
            rotatedPos[0] = M2C_FIELD(track, f32 *, 0);
            rotatedPos[1] = M2C_FIELD(track, f32 *, 8);
            rotateVec2ByAngle(rotatedPos, M2C_FIELD(effect, s32 *, 0x30));
            M2C_FIELD(obj, f32 *, 0x24) = (f32) (M2C_FIELD(effect, f32 *, 0x34) + rotatedPos[0]);
            M2C_FIELD(obj, f32 *, 0x28) = (f32) (M2C_FIELD(effect, f32 *, 0x38) + M2C_FIELD(track, f32 *, 4));
            M2C_FIELD(obj, f32 *, 0x2C) = (f32) (M2C_FIELD(effect, f32 *, 0x3C) + rotatedPos[1]);
            updated = 1;
        }
    }
    if (M2C_FIELD(effect, s32 *, 0) & 0x10) {
        params = getEffectTrackParams(effect + 0x40);
        if (params != 0) {
            setMatrixFromAngles(obj + 0x24, M2C_FIELD(effect, s32 *, 0x30) + M2C_FIELD(params, s32 *, 0), M2C_FIELD(params, s32 *, 4), M2C_FIELD(params, s32 *, 8));
            updated = 1;
        }
    }
    if (updated != 0) {
        func_802217C0(obj, 0);
    }
}

