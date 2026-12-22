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

M2C_UNK updateEffectEmitter(void *, void *);              /* extern */

/* Counts down the timer at 0x58 of the emitter pointed to by owner+0x10 while its 0x50 flag is set (wrapping below -1280), walks owner's 0xA8 chain, and calls updateEffectEmitter when the 0x4C flag is set. */ void tickEffectEmitter(void *owner) {
    f32 timer;
    void *emitter;
    void *node;

    emitter = M2C_FIELD(owner, M2C_UNK **, 0x10);
    if (M2C_FIELD(emitter, s32 *, 0x50) != 0) {
        timer = M2C_FIELD(emitter, f32 *, 0x58);
        if (timer <= -1280.0f) {
            M2C_FIELD(emitter, f32 *, 0x58) = (f32) (timer - -1280.0f);
        }
        M2C_FIELD(emitter, f32 *, 0x58) = (f32) (M2C_FIELD(emitter, f32 *, 0x58) + -1.0f);
        node = M2C_FIELD(owner, M2C_UNK **, 0xC);
        do {
            node = M2C_FIELD(node, M2C_UNK **, 0xA8);
        } while (node != NULL);
    }
    if (M2C_FIELD(emitter, s32 *, 0x4C) != 0) {
        updateEffectEmitter(emitter, owner);
    }
}

