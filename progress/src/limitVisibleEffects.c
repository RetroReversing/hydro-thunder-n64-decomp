typedef struct {
    u8 pad0[0x84];
    Vec2f pos;
} EffectObject;

typedef struct {
    u32 state;
    u8 pad4[0x4C];
    EffectObject *object;
    u8 pad54[0xE8];
    u32 flags;
    u8 pad140[0x1F0];
} EffectSlot;

typedef struct {
    EffectSlot *slot;
    f32 distSq;
    s32 visible;
} VisibleEntry;

s32 isEffectInRange(void *, f32);
f32 distSqVec2(Vec2f *, Vec2f *);
extern u32 gActiveEffectSlotCount;
extern u32 D_802BADC8[];
extern EffectSlot *activeEffectSlots[];
extern EffectSlot effectSlots[];
extern u32 sSlotCount;

void limitVisibleEffects(u32 budget) {
    VisibleEntry entries[16];
    EffectSlot *slot;
    EffectSlot *other;
    u32 i;
    u32 j;
    u32 count;
    u32 visibleCount;
    u32 farthest;
    s32 first;
    f32 distSq;
    f32 nearest;
    f32 farthestDistSq;

    visibleCount = 0;
    count = 0;
    for (i = 0; i < gActiveEffectSlotCount; i++) {
        slot = activeEffectSlots[i];
        if (!(slot->state & 1)) {
            first = 1;
            for (j = 0; j < sSlotCount; j++) {
                other = effectSlots + D_802BADC8[j];
                distSq = distSqVec2(&slot->object->pos, &other->object->pos);
                if (first) {
                    nearest = distSq;
                    first = 0;
                } else if (distSq < nearest) {
                    nearest = distSq;
                }
            }
            entries[count].slot = slot;
            entries[count].distSq = nearest;
            entries[count].visible = isEffectInRange(slot, nearest);
            visibleCount += entries[count].visible != 0;
            count++;
        }
    }
    while (budget < visibleCount) {
        first = 1;
        for (i = 0; i < count; i++) {
            if (entries[i].visible != 0) {
                if (first) {
                    farthestDistSq = entries[i].distSq;
                    farthest = i;
                    first = 0;
                } else if (farthestDistSq < entries[i].distSq) {
                    farthestDistSq = entries[i].distSq;
                    farthest = i;
                }
            }
        }
        entries[farthest].visible = 0;
        visibleCount--;
    }
    for (i = 0; i < count; i++) {
        slot = entries[i].slot;
        if (entries[i].visible != 0) {
            if (slot->flags & 0x800) {
                slot->flags = (slot->flags & ~0x800) | 0x2000;
            }
        } else {
            if (!(slot->flags & 0x800)) {
                slot->flags |= 0x2800;
            }
        }
    }
}
