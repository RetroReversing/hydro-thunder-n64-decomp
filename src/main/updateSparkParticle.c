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

f32 * vec3Scale(f32 *, f32 *, f32); /* matched callee */
void * vec3Add(void *, void *); /* matched callee */
f32 sampleSurfaceHeight(void *, f32, f32); /* matched callee */
f32 randomFloat01(void); /* matched callee */
M2C_UNK setMatrixFromAngles(void *, s32, s32, M2C_UNK);   /* extern */
M2C_UNK func_802217C0(void *, M2C_UNK);             /* extern */

/* Advances one spark particle: drifts it, decays its timer and scale, and sets its done flag when it fades out. */ void updateSparkParticle(void *particle) {
    u8 offsetVec[0x10];
    f32 drift;
    f32 scale;
    void *emitPos;
    void *effect;

    effect = M2C_FIELD(particle, M2C_UNK **, 0x10);
    if (*M2C_FIELD(effect, s32 **, 0) != 0) {
        if (M2C_FIELD(effect, f32 *, 4) != 0.0f) {
            vec3Add(particle + 0x24, effect + 0xC);
            M2C_FIELD(effect, f32 *, 4) = (f32) (M2C_FIELD(effect, f32 *, 4) + M2C_FIELD(effect, f32 *, 8));
            drift = randomFloat01() * 7.65f;
            M2C_FIELD(particle, f32 *, 0x24) = (f32) (M2C_FIELD(particle, f32 *, 0x24) + drift);
            M2C_FIELD(particle, f32 *, 0x28) = (f32) (M2C_FIELD(particle, f32 *, 0x28) + drift);
            M2C_FIELD(particle, f32 *, 0x2C) = (f32) (M2C_FIELD(particle, f32 *, 0x2C) + drift);
            if (M2C_FIELD(effect, f32 *, 4) > 1675.0f) {
                scale = M2C_FIELD(effect, f32 *, 0x34) * 0.96f;
                M2C_FIELD(effect, f32 *, 0x34) = scale;
                if (scale < 0.05f) {
                    M2C_FIELD(particle, s32 *, 0) = (s32) (M2C_FIELD(particle, s32 *, 0) | 1);
                    return;
                }
            }
            goto block_9;
        }
        if (randomFloat01() > 0.85f) {
            emitPos = particle + 0x24;
            loop_top:
            { setMatrixFromAngles(emitPos, M2C_FIELD(effect, s32 *, 0x38), M2C_FIELD(effect, s32 *, 0x3C), 0);
            vec3Scale(offsetVec, effect + 0xC, 0.35f);
            vec3Add(emitPos, offsetVec); }
            if (0) goto loop_top;
            M2C_FIELD(effect, f32 *, 4) = (f32) (M2C_FIELD(effect, f32 *, 8) * 0.35f);
        }
        goto block_8;
    }
    M2C_FIELD(particle, f32 *, 0x28) = sampleSurfaceHeight(NULL, M2C_FIELD(particle, f32 *, 0x24), M2C_FIELD(particle, f32 *, 0x2C));
block_8:
block_9:
    func_802217C0(particle, 0);
}

