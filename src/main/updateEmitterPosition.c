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

M2C_UNK hudSetDrawModeIfActive(f32, f32, s32);               /* extern */
M2C_UNK func_801E6F00(s32, f32, f32, s32);          /* extern */
extern s32 gHudEnabled;
extern f32 gHudOriginX;
extern f32 gHudOriginY;
extern s32 gHudPhase;
extern s32 gHudReady;
extern f32 gHudScaleX;
extern f32 gHudScaleY;

/* When both enable flags are set, rounds the emitter's x and z position to fixed steps and passes them with the slot to the audio position calls. */ void updateEmitterPosition(s32 slot) {
    if ((gHudEnabled != 0) && (gHudReady != 0)) {
        hudSetDrawModeIfActive((f32) (s32) (gHudOriginX * gHudScaleX) * (1.0f / gHudScaleX), (f32) (s32) (gHudOriginY * gHudScaleY) * (1.0f / gHudScaleY), gHudPhase);
        func_801E6F00(slot, (f32) (s32) (gHudOriginX * gHudScaleX) * (1.0f / gHudScaleX), (f32) (s32) (gHudOriginY * gHudScaleY) * (1.0f / gHudScaleY), gHudPhase);
    }
}

