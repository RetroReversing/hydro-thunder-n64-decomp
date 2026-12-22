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

s32 func_801C0DD8(void); /* matched callee */
s32 releaseVoiceSlot(s32); /* matched callee */
s32 playbackNoopHook(void); /* matched callee */
M2C_UNK flushVoiceUpdates();                            /* extern */
extern s32 slotSystemEnabled;

/* Shuts down the voice slots once when enabled: flushes pending updates, releases all four slots, then clears slotSystemEnabled. */
s32 shutdownVoiceSlots(void) {
    s32 slot;

    if (slotSystemEnabled != 0) {
        slot = 0;
        flushVoiceUpdates();
        do {
            releaseVoiceSlot(slot);
            slot += 1;
        } while (slot < 4);
        playbackNoopHook();
        func_801C0DD8();
        slotSystemEnabled = 0;
    }
    return 1;
}

