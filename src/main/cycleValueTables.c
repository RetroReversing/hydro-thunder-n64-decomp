#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
typedef struct CycleSlot {
    s32 *table;
    s32 flags;
    s32 value;
} CycleSlot;

extern s32 randomIntRange(s32, s32);
extern CycleSlot *gCycleSlots[6];
extern volatile s32 retraceCount;
extern s32 gCycleDisabled;
extern CycleSlot *gCycleCurrent;

/* Once per tick (unless disabled), picks each slot's value from its table: the index is the tick counter divided by 4, modulo the table's count; flag 0x8000 takes the count from randomIntRange instead. */
void cycleValueTables(void) {
    s32 i;
    CycleSlot *slot;

    if (gCycleDisabled == 0) {
        for (i = 0; i < 6; i++) {
            slot = gCycleSlots[i];
            gCycleCurrent = slot;
            if (slot != NULL) {
                if (slot->flags & 0x8000) {
                    s32 idx;
                    idx = (retraceCount >> 2) % randomIntRange(1, slot->flags & 0xFFFF7FFF);
                    slot = gCycleCurrent;
                    slot->value = slot->table[idx];
                } else {
                    s32 idx;
                    idx = (retraceCount >> 2) % (s32)(slot->flags & 0xFFFF7FFF);
                    slot->value = slot->table[idx];
                }
            }
        }
    }
}

