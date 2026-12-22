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

M2C_UNK releaseTimedEntry(void *);                      /* extern */
extern void *gTimedEntryList;

/* Ticks every entry in gTimedEntryList down by one (countdown at offset 4), unlinks and releases entries whose countdown has run out. */ void updateTimedEntryList(void) {
    s32 ticksLeft;
    void *entry;
    void *prevEntry;

loop_1:
    entry = gTimedEntryList;
    prevEntry = NULL;
    if (entry != NULL) {
loop_2:
        ticksLeft = M2C_FIELD(entry, s32 *, 4) - 1;
        M2C_FIELD(entry, s32 *, 4) = ticksLeft;
        if (ticksLeft < 0) {
            if (prevEntry != NULL) {
                M2C_FIELD(prevEntry, M2C_UNK **, 0xC) = (void *) M2C_FIELD(entry, M2C_UNK **, 0xC);
            } else {
                gTimedEntryList = M2C_FIELD(entry, M2C_UNK **, 0xC);
            }
            releaseTimedEntry(entry);
            goto loop_1;
        }
        prevEntry = entry;
        entry = M2C_FIELD(entry, M2C_UNK **, 0xC);
        if (entry != NULL) {
            goto loop_2;
        }
    }
}

