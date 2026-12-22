#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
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

/* Updates the emitter at obj+0x10: runs updateEffectEmitter when its flag at 0x58 is set, then advances its two u16 scroll offsets at 0x54 and 0x56 by 0x444. */ void func_801B6048(void *obj) {
    void *emitter;

    emitter = M2C_FIELD(obj, M2C_UNK **, 0x10);
    if (M2C_FIELD(emitter, s32 *, 0x58) != 0) {
        updateEffectEmitter(emitter, obj);
    }
    M2C_FIELD(emitter, u16 *, 0x54) = (u16) (M2C_FIELD(emitter, u16 *, 0x54) + 0x444);
    M2C_FIELD(emitter, u16 *, 0x56) = (u16) (M2C_FIELD(emitter, u16 *, 0x56) + 0x444);
}

