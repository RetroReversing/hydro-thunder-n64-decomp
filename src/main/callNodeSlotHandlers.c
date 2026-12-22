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

extern M2C_UNK (*D_80288440)(s32, M2C_UNK);

/* Calls the shared handler on each non-null slot of a node, passing mode to the handler for slots after the first. */ void callNodeSlotHandlers(void *node, M2C_UNK mode) {
    s32 slot0;
    s32 slot1;
    s32 slot2;
    s32 slot3;

    slot0 = M2C_FIELD(node, s32 *, 0x14);
    if (slot0 != 0) {
        ((s32 (*)())D_80288440)(slot0);
    }
    slot1 = M2C_FIELD(node, s32 *, 0x18);
    if (slot1 != 0) {
        D_80288440(slot1, mode);
    }
    slot2 = M2C_FIELD(node, s32 *, 0x1C);
    if (slot2 != 0) {
        D_80288440(slot2, mode);
    }
    slot3 = M2C_FIELD(node, s32 *, 0x20);
    if (slot3 != 0) {
        D_80288440(slot3, mode);
    }
}

