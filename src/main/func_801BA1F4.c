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

/* Steps a neon light's blink state at obj+0x10: the frame counter advances each call, the phase advances every 15 frames, and both reset after phase 3 at frame 25. */ void func_801BA1F4(void *obj) {
    u16 frame;
    void *state;

    state = M2C_FIELD(obj, M2C_UNK **, 0x10);
    frame = M2C_FIELD(state, u16 *, 0) + 1;
    M2C_FIELD(state, u16 *, 0) = frame;
    if (M2C_FIELD(state, u16 *, 2) == 3) {
        if ((frame & 0xFFFF) == 0x19) {
            M2C_FIELD(state, u16 *, 0) = 0U;
            M2C_FIELD(state, u16 *, 2) = 0U;
        }
    } else if ((frame & 0xFFFF) == 0xF) {
        M2C_FIELD(state, u16 *, 0) = 0U;
        M2C_FIELD(state, u16 *, 2) = (u16) (M2C_FIELD(state, u16 *, 2) + 1);
    }
}

