typedef struct {
    s32 flags;
    u16 index;
    char pad6[0x5D];
    u8 slot;
} ActiveSlot;

typedef struct {
    f32 value;
    char pad4[0x32C];
} EffectRecord;

f32 getSlotFloat(s32 slot);
extern f32 D_80256784[];
extern u32 gActiveEffectSlotCount;
extern ActiveSlot *activeEffectSlots[];
extern EffectRecord gEffectRecordValue[];

s32 func_801B0CA0(s32 arg0, s32 *arg1, s32 arg2, s32 arg3) {
    f32 value;
    f32 diff;
    f32 best;
    s32 found;
    s32 index;
    u32 i;
    ActiveSlot *p;

    value = gEffectRecordValue[arg0].value;
    found = 0;
    for (i = 0; i < gActiveEffectSlotCount; i++) {
        p = activeEffectSlots[i];
        if (!(p->flags & 1)) {
            diff = value - getSlotFloat(p->slot);
            if (diff < D_80256784[0] && -D_80256784[1] < diff && p->slot >= 2) {
                if (!found) {
                    index = p->index;
                    best = diff;
                    found = 1;
                } else if ((best >= 0.0f ? best : -best) > (diff >= 0.0f ? diff : -diff)) {
                    index = p->index;
                    best = diff;
                }
            }
        }
    }
    if (found) {
        *arg1 = index;
        return 1;
    }
    return 0;
}
