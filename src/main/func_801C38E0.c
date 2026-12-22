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

M2C_UNK stopSoundEffect(s32);                         /* extern */
M2C_UNK playPrioritySound(s32);                         /* extern */
extern s32 D_80277418;
extern s32 gPlaybackSoundActive;
extern s32 gPlaybackSoundId;

/* Restarts the state sound: plays priority sound stateBase + 0x27 (alternate) or + 0x17, first stopping any playing sound effect and clearing D_80277418. */ void func_801C38E0(s32 stateBase, s32 alternate) {
    s32 soundId;

    if (alternate != 0) {
        soundId = stateBase + 0x27;
    } else {
        soundId = stateBase + 0x17;
    }
    playPrioritySound(soundId);
    if (gPlaybackSoundActive != 0) {
        stopSoundEffect(gPlaybackSoundId);
        gPlaybackSoundActive = 0;
    }
    D_80277418 = 0;
}

