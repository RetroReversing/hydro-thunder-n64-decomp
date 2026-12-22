#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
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

M2C_UNK slotTableLockBegin();
M2C_UNK slotTableLockEnd();
extern s32 activeSlotCount;
extern u32 slotTable;

/* One pass over the 10-entry voice pool (48-byte records, flag bit 1 = in use): records into scan the best entry matching id and the best free or lowest-priority slot. */
/* One pass over the 10-entry voice pool (72-byte records, flag bit 1 = in use): records into scan the best entry matching id and the best free or lowest-priority slot. */ void scanVoicePool(void *scan, s32 id) {
    s32 prevRemaining;
    s32 flags;
    s32 activeLeft;
    s32 remaining;
    u32 *rec;
    u32 *slot;
    u32 matchPri;
    u32 victimPri;
    u32 initPri;

    M2C_FIELD(scan, s32 *, 0) = 0;
    slotTableLockBegin();
    activeLeft = activeSlotCount;
    slot = &slotTable;
    remaining = 0xA;
    if (activeLeft == 0) {
        M2C_FIELD(scan, u32 **, 4) = &slotTable;
        M2C_FIELD(scan, s32 *, 0) = (s32) (M2C_FIELD(scan, s32 *, 0) | 1);
    } else {
        do { rec = (u8 *)&slotTable + 0x20; } while (0);
        initPri = 0x100U;
        M2C_FIELD(scan, s32 *, 8) = 0;
        M2C_FIELD(scan, u32 *, 0xC) = initPri;
        M2C_FIELD(scan, u32 *, 0x14) = 0x100U;
loop_3:
        if (*slot & 1) {
            if (id == M2C_FIELD(rec, s32 *, -0x14)) {
                M2C_FIELD(scan, s32 *, 8) = (s32) (M2C_FIELD(scan, s32 *, 8) + 1);
                if ((u32) M2C_FIELD(scan, u32 *, 0xC) <= (u32) M2C_FIELD(rec, u32 *, 0)) {
                    activeLeft -= 1;
                } else {
                    M2C_FIELD(scan, s32 *, 0) = (s32) (M2C_FIELD(scan, s32 *, 0) | 2);
                    do { matchPri = (u32) M2C_FIELD(rec, u32 *, 0); } while (0);
                    M2C_FIELD(scan, u32 **, 0x10) = slot;
                    M2C_FIELD(scan, u32 *, 0xC) = matchPri;
                    goto block_13;
                }
            } else if ((u32) M2C_FIELD(scan, u32 *, 0x14) <= (u32) M2C_FIELD(rec, u32 *, 0)) {
                activeLeft -= 1;
            } else {
                M2C_FIELD(scan, s32 *, 0) = (s32) (M2C_FIELD(scan, s32 *, 0) | 4);
                victimPri = (u32) M2C_FIELD(rec, u32 *, 0);
                M2C_FIELD(scan, u32 **, 0x18) = slot;
                M2C_FIELD(scan, u32 *, 0x14) = victimPri;
block_13:
                activeLeft -= 1;
            }
            goto block_16;
        }
        flags = M2C_FIELD(scan, s32 *, 0);
        if ((flags & 1) || (M2C_FIELD(scan, s32 *, 0) = (s32) (flags | 1), M2C_FIELD(scan, u32 **, 4) = slot, (activeLeft != 0))) {
block_16:
            rec += 18;
            slot += 18;
            prevRemaining = remaining;
            remaining -= 1;
            if (prevRemaining != 0) {
                goto loop_3;
            }
        }
    }
    slotTableLockEnd();
}

