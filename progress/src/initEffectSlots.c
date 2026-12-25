typedef struct {
    s32 state;
    u16 index;
    u8 pad[0x32A];
} Slot;

void initEffectObject(void *effect);
void updateSlotCounts(void);
extern s32 D_8025DF80;
extern s32 D_8027E2F0;
extern s32 D_8027E2F4;
extern s32 D_8027E2F8;
extern s32 D_802A86A8;
extern s32 activeMeterSlot;
extern u32 gActiveEffectSlotCount;
extern s32 sSessionBusy;
extern s32 D_802B2820;
extern f32 D_802BA568[4];
extern s32 gExtraSlotCount;
extern u32 D_802BADC8[4];
extern s32 D_802BF5DC;
extern Slot *activeEffectSlots[];
extern Slot effectSlots[];
extern u32 sSlotCount;
extern s32 D_802CB040;
extern s32 D_802CB080;

void initEffectSlots(void) {
    u32 i;

    for (i = 0; i < 16; i++) {
        initEffectObject(&effectSlots[i]);
        effectSlots[i].index = i;
    }
    D_802CB080 = 0;
    D_802A86A8 = 0;
    D_802CB040 = 0;
    effectSlots[activeMeterSlot].state = 3;
    if (activeMeterSlot != 0) {
        while (1) {
        }
    }
    updateSlotCounts();
    for (i = 0; i < sSlotCount; i++) {
        D_802BADC8[0] = i;
        (effectSlots + i)->state = 3;
    }
    for (i = 0; i < 4; i++) {
        D_802BA568[i] = 0.015f;
    }
    if (D_8025DF80 != 0) {
        for (i = 0; i < gActiveEffectSlotCount; i++) {
            activeEffectSlots[i] = &effectSlots[i];
        }
    } else {
        gExtraSlotCount = 0;
        gActiveEffectSlotCount = sSlotCount;
        activeEffectSlots[0] = &effectSlots[activeMeterSlot];
    }
    D_802B2820 = 0;
    D_802BF5DC = 0;
    D_8027E2F0 = 0;
    D_8027E2F4 = 0;
    D_8027E2F8 = 1;
    sSessionBusy = 1;
}
