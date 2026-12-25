typedef struct {
    /* 0x000 */ u32 state;
    /* 0x004 */ u16 index;
    /* 0x006 */ u8 pad6[0xE];
    /* 0x014 */ u32 rank;
    /* 0x018 */ u8 pad18[0xC];
    /* 0x024 */ f32 finishTime;
    /* 0x028 */ u8 pad28[0xD0];
    /* 0x0F8 */ f32 progress;
    /* 0x0FC */ u8 padFC[0x234];
} EffectSlot;

extern u32 gActiveEffectSlotCount;
extern EffectSlot *activeEffectSlots[];
extern u8 D_802BA990[];
extern EffectSlot effectSlots[];
extern u8 D_802B4648;
extern s32 D_802CB080;
extern s32 D_802CB040;
extern s32 D_802A86A8;
extern s32 activeMeterSlot;
extern s32 D_8027E2F0;
extern u32 sSlotCount;

void func_801FFC34(EffectSlot *);
void func_801FF388(s32, u32, s32 *, u32);
void func_801FF440(s32, f32, s32 *, u32);
void noOpIndexedByteHook();
void applyEffectBudget(void);
void func_801B1184(void);
void func_801FFDD0(void);

void func_80200470(void) {
    s32 finished[16];
    s32 racing[16];
    u32 finishedCount;
    u32 racingCount;
    u32 i;
    u32 rank;
    u32 place;
    EffectSlot *slot;

    finishedCount = 0;
    racingCount = 0;
    for (i = 0; i < gActiveEffectSlotCount; i++) {
        slot = activeEffectSlots[i];
        func_801FFC34(slot);
        if (slot->finishTime != 0.0f) {
            func_801FF388(slot->index, slot->rank, finished, finishedCount);
            finishedCount++;
        } else {
            func_801FF440(slot->index, slot->progress, racing, racingCount);
            racingCount++;
        }
    }

    rank = 1;
    for (i = 0; i < finishedCount; i++) {
        D_802BA990[rank - 1] = finished[i];
        effectSlots[finished[i]].rank = rank;
        rank++;
    }
    for (i = 0; i < racingCount; i++) {
        D_802BA990[rank - 1] = racing[i];
        effectSlots[racing[i]].rank = rank;
        rank++;
    }
    D_802B4648 = rank - 1;
    if (finishedCount != 0) {
        D_802CB080 = finished[0];
    } else {
        D_802CB080 = racing[0];
    }

    place = 1;
    for (i = 0; i < D_802B4648; i++) {
        if (effectSlots[D_802BA990[i]].state & 1) {
            if (place == 1) {
                D_802A86A8 = D_802BA990[i];
            }
            if (activeMeterSlot == D_802BA990[i]) {
                D_802CB040 = place;
            }
            place++;
        }
        if (D_8027E2F0 != 0) {
            noOpIndexedByteHook(i, D_802BA990[i]);
        }
    }
    if (sSlotCount != 0) {
        func_801FFDD0();
        applyEffectBudget();
        func_801B1184();
    }
}
