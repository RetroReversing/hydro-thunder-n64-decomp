#include "decompdecomp_sync_5d60a63d892dff93fb76.h"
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

f32 safeSqrt(f32);                             /* extern */

/* Returns the volume for an object: a timed fade when flag 4 is set and its timer has run out, otherwise a distance-based value; flag 8 scales it down. */ s32 getFadedVolume(void *obj) {
    s32 result;
    f32 duration;
    f32 volume;
    f32 var_fv0;
    f32 remaining;
    f32 var_fv1_2;

    if ((M2C_FIELD(obj, s32 *, 0) & 4) && !(M2C_FIELD(obj, f32 *, 0x48) > 0.0f)) {
      f32 maxVolume;
      f32 fraction;
        duration = M2C_FIELD(obj, f32 *, 0x4C);
        remaining = duration - M2C_FIELD(obj, f32 *, 0x40);
        if (remaining < 0.0f) {
            remaining = 0.0f;
        }
        maxVolume = M2C_FIELD(obj, f32 *, 0x20);
        fraction = remaining / duration;
      volume = fraction * maxVolume;
    } else {
      f32 scale;
      f32 distance;
        distance = M2C_FIELD(obj, f32 *, 0x28) - safeSqrt(M2C_FIELD(obj, f32 *, 0x40));
        scale = M2C_FIELD(obj, f32 *, 0x30);
      volume = distance * scale;
    }
    
    if (M2C_FIELD(obj, s32 *, 0) & 8) {
        volume *= 1.0f - (M2C_FIELD(obj, f32 *, 0x50) * M2C_FIELD(obj, f32 *, 0x38));
    }
    result = (u32) volume;
    return result;
}

