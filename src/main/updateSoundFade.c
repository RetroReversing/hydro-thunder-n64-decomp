#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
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

typedef struct FadeState {
    s8 active;               /* 0x00 */
    u8 pad1;
    u16 timer;               /* 0x02 */
    f32 speedScale;          /* 0x04 */
    f32 level;               /* 0x08 */
    f32 step;                /* 0x0C */
    s8 fadeIn;               /* 0x10 */
    u8 pad11;
    s16 stage;               /* 0x12 */
} FadeState;

typedef struct FadeSound {
    s32 flags;               /* 0x00: bit 2 set = fade finished */
    u8 pad4[0x0C];
    FadeState *fade;         /* 0x10 */
    u8 pad14[0x40];
    f32 volume;              /* 0x54 */
} FadeSound;

f32 randomFloat01();                                /* extern */
extern s32 sScrollEnabled;

/* Advances a sound's fade envelope: fades in or out by step each frame, and sets the fade-finished flag when it runs out; stage picks the sound variant from the level. */
void updateSoundFade(void *arg0) {
    f32 speed;
    f32 fadeLevel;
    f32 fadeIn;
    f32 fadeOut;
    FadeState *fade;

    fade = ((FadeSound *)arg0)->fade;
    if (((FadeSound *)arg0)->flags & 2) {
        if (sScrollEnabled != 0) {
            fadeLevel = randomFloat01();
            if (fadeLevel < 0.045f) {
                speed = fadeLevel * 22.222221f;
                ((FadeSound *)arg0)->flags = (s32) (((FadeSound *)arg0)->flags & ~2);
                ((FadeSound *)arg0)->volume = 0.05f;
                fade->active = 1;
                fade->level = 0.05f;
                fade->timer = (u16) (fade->timer + 0x1388);
                fade->step = (f32) ((((speed * fade->speedScale) + 0.1f) - 0.05f) * 0.25f);
                if (fade->fadeIn == 0) {
                    fade->stage = 0;
                    return;
                } else if (speed < 0.3f) {
                    fade->stage = 0;
                    return;
                }
                if (speed < 0.5f) {
                    fade->stage = 1;
                    return;
                }
                if (speed < 0.75f) {
                    fade->stage = 2;
                    return;
                }
                fade->stage = 3;
            }
        }
    } else {
        fade->timer = (u16) (fade->timer + 0x1388);
        if (fade->active != 0) {
            ((FadeSound *)arg0)->volume = (f32) (((FadeSound *)arg0)->volume + fade->step);
            fadeIn = fade->level + 0.25f;
            fade->level = fadeIn;
            if (fadeIn >= 1.0f) {
                fade->active = 0;
                fade->level = 1.0f;
            }
        } else {
            ((FadeSound *)arg0)->volume = (f32) (((FadeSound *)arg0)->volume - fade->step);
            fadeOut = fade->level - 0.25f;
            fade->level = fadeOut;
            if (fadeOut <= 0.05f) {
                ((FadeSound *)arg0)->flags = (s32) (((FadeSound *)arg0)->flags | 2);
            }
        }
    }
}
