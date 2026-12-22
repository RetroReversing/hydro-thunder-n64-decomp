#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_800286F0 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern void *sSeqPlayer;

/* Adds the player's per-tick increment to the fractional and whole counters of each active row (rows with a nonzero link at 0x574/0x578/0x57C). */ void updateSequenceRowTimers(void) {
    s32 fracSum;
    void *player;
    void *rowEnd;
    void *row;

    row = sSeqPlayer;
    player = row;
    rowEnd = row + 0xA00;
    __repair_rows: {
        if ((M2C_FIELD(row, s32 *, 0x574) != 0) || (M2C_FIELD(row, s32 *, 0x578) != 0) || (M2C_FIELD(row, s32 *, 0x57C) != 0)) {
            fracSum = M2C_FIELD(row, s32 *, 0x568) + M2C_FIELD(player, s32 *, 0x118);
            M2C_FIELD(row, s32 *, 0x568) = (s32) (fracSum & 0xFFFF);
            M2C_FIELD(row, s32 *, 0x56C) = (s32) (M2C_FIELD(row, s32 *, 0x56C) + ((fracSum >> 0x10) + M2C_FIELD(player, s32 *, 0x11C)));
        }
        row += 0x28;
    }
if ((s32) row < (s32) rowEnd) goto __repair_rows;
}

