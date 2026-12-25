typedef struct {
    f32 value;
    u8 pad4[0x32C];
} EffectRecord;

typedef struct {
    s32 flags;
    u16 id;
    u8 pad6[0x5B];
    u8 kind;
    u8 source;
    u8 slot;
} ActiveSlot;

void func_801B06E0(s32, f32, u8 *);
void func_801B0898(void);
void layoutActiveEffectSlots(void);
void func_801B0E58(void);
void func_801B0FE0(u32, f32);
f32 getSlotFloat(s32);
void setRecordWord0(s32, f32);
f32 func_801B10D0(void *);
f32 getBoundsLinkValue(void);
extern f32 D_80256730[];
extern f32 D_8025678C;
extern u8 D_802567C4[];
extern u8 D_802567DC[];
extern s32 D_802745A0;
extern f32 D_802745A4;
extern s32 D_802A86A8;
extern u32 gActiveEffectSlotCount;
extern f32 gEffectSlotDefault;
extern s32 sSessionBusy;
extern s32 gExtraSlotCount;
extern ActiveSlot *activeEffectSlots[];
extern EffectRecord gEffectRecordValue[];
extern s32 gCourseIndex;

void func_801B1184(void) {
    u32 i;
    ActiveSlot *slot;

    if (gExtraSlotCount != 0) {
        if (D_802745A0 == 0) {
            layoutActiveEffectSlots();
            D_802745A0 = 1;
        }
        if (D_802745A4 < gEffectSlotDefault) {
            func_801B0898();
            D_802745A4 = gEffectSlotDefault + D_8025678C;
        }
    }
    if (gExtraSlotCount != 0) {
        func_801B0E58();
        func_801B0FE0(gExtraSlotCount, gEffectSlotDefault);
    }
    for (i = 0; i < gActiveEffectSlotCount; i++) {
        slot = activeEffectSlots[i];
        if (slot->flags & 1) {
            if (sSessionBusy != 0) {
                if (gEffectRecordValue[D_802A86A8].value < getBoundsLinkValue() + D_80256730[gCourseIndex]) {
                    setRecordWord0(slot->id, func_801B10D0(slot) * D_80256730[17]);
                } else {
                    setRecordWord0(slot->id, func_801B10D0(slot));
                }
            } else {
                setRecordWord0(slot->id, 0.0f);
            }
        } else {
            switch (slot->kind) {
            case 1:
                func_801B06E0(slot->id, getSlotFloat(slot->slot), D_802567C4);
                break;
            case 2:
                func_801B06E0(slot->id, gEffectRecordValue[slot->source].value - 50.0f, D_802567DC);
                break;
            }
        }
    }
}
