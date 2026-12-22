#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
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

void setFlagBit(void *obj, s32 bit);

/* Sets render flag bit 2 (useAltFlag) or bit 1 on the owner's state, bumps its counter, and when useAltFlag is set and src is given, sets the bit from src's u16 at offset 4. */
void updateRenderFlags(void *owner, s32 useAltFlag, void *src) {
    void *state;

    state = M2C_FIELD(owner, M2C_UNK **, 0x10);
    if (useAltFlag != 0) {
        s32 flags;
        flags = M2C_FIELD(state, s32 *, 4) | 2;
        M2C_FIELD(state, s32 *, 4) = flags;
    } else {
        s32 flags;
        flags = M2C_FIELD(state, s32 *, 4) | 1;
        M2C_FIELD(state, s32 *, 4) = flags;
    }
    M2C_FIELD(state, s32 *, 8) = (s32) (M2C_FIELD(state, s32 *, 8) + 1);
    if ((src != NULL) & (useAltFlag != 0)) {
        setFlagBit(state, (s32) M2C_FIELD(src, u16 *, 4));
    }
}

