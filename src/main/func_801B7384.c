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

M2C_UNK stepPartAnimation(s32, void *);                 /* extern */
M2C_UNK drawPartList(s32, M2C_UNK, M2C_UNK);       /* extern */

/* Advances a part's animation, or draws its part list instead once its timer (+4) has reached zero. */ void func_801B7384(void *owner) {
    volatile u64 scratch[5];
    void *animState;

    animState = M2C_FIELD(owner, M2C_UNK **, 0x10);
    if (M2C_FIELD(animState, f32 *, 4) == 0.0f) {
        drawPartList(M2C_FIELD(animState, s32 *, 0x2C), 0xF, 1);
        return;
    }
    stepPartAnimation(M2C_FIELD(animState, s32 *, 0x30), animState + 0x18);
}

