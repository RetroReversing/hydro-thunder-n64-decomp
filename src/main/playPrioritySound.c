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

M2C_UNK startSoundEffect(s32, u8, u8, M2C_UNK, s32);   /* extern */
M2C_UNK stopSoundSlotsByTag(M2C_UNK);                     /* extern */
s32 func_801C02DC(M2C_UNK, u32);                    /* extern */
extern M2C_UNK D_80256A10;
typedef struct { u16 f0; u8 pad[6]; } Slot_80256A14;
extern Slot_80256A14 D_80256A14[];
extern u32 D_8027714C;

/* Plays a sound event if it outranks the current one: events below 4 play at once on tag 6, and the rest become the current event. */ void playPrioritySound(u32 eventId) {
    void *entry;

    if ((eventId < 0x54U) && ((entry = (eventId * 2) + &D_80256A10, (D_8027714C == -1U)) || ((u16) M2C_FIELD(entry, u16 *, 4) >= (u16) D_80256A14[D_8027714C].f0))) {
        if (eventId < 4U) {
            if (func_801C02DC(6, D_8027714C) != 0) {
                stopSoundSlotsByTag(6);
            }
            startSoundEffect(M2C_FIELD(entry, s32 *, 0), M2C_FIELD(entry, u8 *, 6), M2C_FIELD(entry, u8 *, 7), 6, 0x6A);
            return;
        }
        D_8027714C = eventId;
    }
}

