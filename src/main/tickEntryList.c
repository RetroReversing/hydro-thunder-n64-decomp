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

M2C_UNK unlinkTimedEntry(M2C_UNK *, void *);              /* extern */
extern void *sEntryListHead;

/* Counts down the timer at +8 of every entry in sEntryListHead (linked through +0x9C), unlinking and releasing the entries whose timer goes below zero. */
void tickEntryList(void) {
    s32 timer;
    void *next;
    void *entry;
    void *prev;

    entry = sEntryListHead;
    prev = NULL;
    if (entry != NULL) {
        do {
            next = M2C_FIELD(entry, M2C_UNK **, 0x9C);
            timer = M2C_FIELD(entry, s32 *, 8) - 1;
            M2C_FIELD(entry, s32 *, 8) = timer;
            if (timer < 0) {
                unlinkTimedEntry(entry, prev);
                entry = next;
            } else {
                prev = entry;
                entry = next;
            }
        } while (entry != NULL);
    }
}

