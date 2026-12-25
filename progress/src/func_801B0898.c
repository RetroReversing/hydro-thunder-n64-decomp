typedef struct {
    f32 value;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
} EffectSlot;

typedef struct {
    f32 value;
    f32 unk4;
    f32 limit;
    u8 padC[0x330 - 0xC];
} EffectRecord;

typedef struct {
    s32 flags;
    u8 pad4[0x5F];
    u8 slot;
} ActiveSlot;

extern s32 D_802A86A8;
extern u32 gActiveEffectSlotCount;
extern f32 gEffectSlotDefault;
extern EffectSlot effectSlotTable[];
extern ActiveSlot *activeEffectSlots[];
extern EffectRecord gEffectRecordValue[];
f32 getCourseEffectBase(void);
f32 getCourseEffectThreshold(void);
f32 getBoundsLinkValue(void);
f32 stepTowardFloat(f32 target, f32 current, f32 maxStep);

void func_801B0898(void) {
    f32 defaultValue;
    f32 limit;
    f32 linkValue;
    f32 value;
    f32 blend;
    f32 base;
    f32 threshold;
    f32 target;
    f32 range;
    f32 t;
    f32 fade;
    u32 i;
    EffectSlot *slot;

    defaultValue = gEffectSlotDefault;
    limit = gEffectRecordValue[D_802A86A8].limit;
    linkValue = getBoundsLinkValue();
    value = gEffectRecordValue[D_802A86A8].value;
    if (value <= linkValue) {
        blend = 1.0f;
    } else if (value <= limit) {
        blend = (limit - value) / (limit - linkValue);
    } else {
        blend = 0.0f;
    }
    base = getCourseEffectBase();
    threshold = getCourseEffectThreshold();
    if (value < limit) {
        target = (limit - linkValue) / ((limit - value) / defaultValue);
        if (base < target) {
            if (target < threshold) {
                fade = threshold - base;
                t = (target - base);
                t = t / fade;
                if (t < 0.2f) {
                    fade = t * 5.0f * 15.0f;
                } else {
                    fade = 15.0f;
                }
                range = blend * (target - fade) + (1.0f - blend) * (target - 30.0f);
            } else {
                range = threshold;
            }
        } else {
            range = target;
        }
        for (i = 0; i < gActiveEffectSlotCount; i++) {
            if (!(activeEffectSlots[i]->flags & 1)) {
                slot = &effectSlotTable[activeEffectSlots[i]->slot];
                slot->unk14 = stepTowardFloat(range + slot->unkC + slot->unk8, slot->unk14, 5.0f);
            }
        }
    }
}
