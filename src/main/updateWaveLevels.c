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

extern s32 waveActive;
extern f32 waveTimer;
extern f32 waveLevel0;
extern f32 waveLevel1;
extern f32 waveLevel2;
extern s32 gSineIndex;
extern M2C_UNK gSineTable;

/* While waveActive is set, advances waveTimer (clamped to 1) and writes three wave levels from gSineTable samples at gSineIndex, scaled by the timer envelope. */ void updateWaveLevels(void) {
    f32 temp_ft0;
    f32 envelope;
    f32 inverseWave;
    f32 timer;
    f32 scaledWave;
    f32 wave;

    if (waveActive != 0) {
        timer = waveTimer + 0.033333335f;
        waveTimer = timer;
        if (timer > 1.0f) {
            waveTimer = 1.0f;
        }
        {
            s8 *__run_D_802BB5C0 = (s8 *) &gSineTable;
            envelope = waveTimer * ((*((f32 *)((s8 *)__run_D_802BB5C0 + (((gSineIndex + 0x31E9) << 7) & 0x3F80))) * 0.5f) + 0.5f);
            wave = (*((f32 *)((s8 *)__run_D_802BB5C0 + ((gSineIndex << 8) & 0x3F00))) * 0.5f) + 0.5f;
        }
        scaledWave = wave * 0.15f;
        inverseWave = 1.0f - wave;
        
        waveLevel2 = envelope * (scaledWave + inverseWave);
        waveLevel1 = envelope * (scaledWave + (inverseWave * 0.0f));
        waveLevel0 = envelope * (wave + (inverseWave * 0.0f));
    }
}

