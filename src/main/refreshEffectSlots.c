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

M2C_UNK func_801C5B40(u16, M2C_UNK, u16, void *, s32); /* extern */
extern u32 gActiveEffectSlotCount;
extern void *activeEffectSlots[];

/* Walks the active effect slots and restarts each one with a mode taken from its flags; slots with flag 2 are also marked as updated. */ void refreshEffectSlots(void) {
    M2C_UNK mode;
    s32 slotFlags;
    u32 i;
    void **var_s2;
    void *slot;

    for (i = 0; i < (u32) gActiveEffectSlotCount; i++) {
        slot = activeEffectSlots[i];
        slotFlags = M2C_FIELD(slot, s32 *, 0);
        if (slotFlags & 2) {
            func_801C5B40(M2C_FIELD(slot, u16 *, 6), 0, M2C_FIELD(slot, u16 *, 4), slot, 0);
            M2C_FIELD(slot, s32 *, 0x140) = (s32) (M2C_FIELD(slot, s32 *, 0x140) | 2);
        } else {
            mode = 1;
            if (slotFlags & 1) {

              func_801C5B40(M2C_FIELD(slot, u16 *, 6), mode, M2C_FIELD(slot, u16 *, 4), slot, 0);
            } else {
                mode = 2;
              func_801C5B40(M2C_FIELD(slot, u16 *, 6), mode, M2C_FIELD(slot, u16 *, 4), slot, 0);
            }
        }
    }
}

