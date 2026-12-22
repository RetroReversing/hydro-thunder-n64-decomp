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

s32 getEntryPtr(s32); /* matched callee */
u32 getEntryField10(s32);                             /* extern */
extern u32 gEntryListStart;
extern u32 gEntryListEnd;

/* Scans the 8-byte entries between gEntryListStart and gEntryListEnd and returns the enabled, non-excluded entry with the lowest rank, or NULL if none qualifies. */ void *findLowestRankEntry(void) {
    u16 flags;
    u32 rank;
    u32 entry;
    u32 lowestRank;
    u32 best;

    entry = gEntryListStart;
    lowestRank = -1U;
    best = 0;
    if (entry < (u32) gEntryListEnd) {
        do {
            {
                flags = M2C_FIELD(entry, u16 *, 2);
                if ((flags & 2)) {
                    if (!(flags & 4)) {
                        rank = getEntryField10(getEntryPtr((s32) M2C_FIELD(entry, u16 *, 0)));
                        if (rank < lowestRank) {
                            lowestRank = rank;
                            best = entry;
                        }
                    }
                }
                entry += 8;
            }
        } while (entry < (u32) gEntryListEnd);
    }
    return (void *) best;
}

