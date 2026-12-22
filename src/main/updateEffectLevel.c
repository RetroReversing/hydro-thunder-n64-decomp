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

/* Eases the effect's level (+0x2C) toward the magnitude of the source's value (+0x3C); while the level is above a small threshold, sets the active flag (+0x34) and cycles eight 0..6 frame counters (+0x1C), otherwise clears the flag and level. */
void updateEffectLevel(void *effect, void *source) {
    f32 oldLevel;
    f32 newLevel;
    f32 target;
    s32 i;
    u8 frame;

    target = M2C_FIELD(source, f32 *, 0x3C);
    if (!(target >= 0.0f)) {
        target = -target;
    }
    oldLevel = M2C_FIELD(effect, f32 *, 0x2C);
    newLevel = oldLevel + ((target - oldLevel) * 0.15f);
    M2C_FIELD(effect, f32 *, 0x2C) = newLevel;
    if (newLevel < 0.025f) {
        M2C_FIELD(effect, f32 *, 0x2C) = 0.0f;
    }
    if (M2C_FIELD(effect, f32 *, 0x2C) > 0.0f) {
        M2C_FIELD(effect, s8 *, 0x34) = 1;
        i = 0;
        
        do {
            frame = M2C_FIELD((effect + i), u8 *, 0x1C) + 1;
            M2C_FIELD((effect + i), u8 *, 0x1C) = frame;
            if ((u32) (frame & 0xFF) >= 7U) {
                M2C_FIELD((effect + i), u8 *, 0x1C) = 0U;
            }
            i += 1;
            
        } while (i < 8);
        return;
    }
    M2C_FIELD(effect, s8 *, 0x34) = 0;
    M2C_FIELD(effect, f32 *, 0x2C) = 0.0f;
}
