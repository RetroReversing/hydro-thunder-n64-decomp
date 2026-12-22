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

extern s32 gSineIndex;
extern s32 sScrollEnabled;

/* Advances the scroll state at obj+0x10: when enabled, its offset (+0x00) moves by 4 each tick and wraps at 1024 on every eighth sine tick; then three counters (+0x0C, +0x0E, +0x10) step and wrap at 24. */
void updateScrollState(void *obj) {
    f32 scroll;
    u16 frame0;
    u16 frame1;
    u32 frame2;
    void *state;

    state = M2C_FIELD(obj, M2C_UNK **, 0x10);
    if (M2C_FIELD(state, s32 *, 4) != 0) {
        if ((gSineIndex & 7) == 7) {
            scroll = M2C_FIELD(state, f32 *, 0);
            if (scroll >= 1024.0f) {
                M2C_FIELD(state, f32 *, 0) = (f32) (scroll - 1024.0f);
            }
        }
        if (sScrollEnabled != 0) {
            M2C_FIELD(state, f32 *, 0) = (f32) (M2C_FIELD(state, f32 *, 0) + 4.0f);
        }
    }
    frame0 = M2C_FIELD(state, u16 *, 0xC) + 1;
    M2C_FIELD(state, u16 *, 0xC) = frame0;
    if ((u32) (frame0 & 0xFFFF) >= 0x18U) {
        M2C_FIELD(state, u16 *, 0xC) = 0U;
    }
    frame1 = M2C_FIELD(state, u16 *, 0xE) + 1;
    M2C_FIELD(state, u16 *, 0xE) = frame1;
    if ((u32) (frame1 & 0xFFFF) >= 0x18U) {
        M2C_FIELD(state, u16 *, 0xE) = 0U;
    }
    frame2 = M2C_FIELD(state, u32 *, 0x10) + 1;
    M2C_FIELD(state, u32 *, 0x10) = frame2;
    if (frame2 >= 0x18U) {
        M2C_FIELD(state, u32 *, 0x10) = 0U;
    }
}
