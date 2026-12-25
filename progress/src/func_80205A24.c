typedef struct {
    s32 flags;
    u16 index;
    s16 item;
    u8 pad8[0xC];
    s32 f14;
    u8 pad18[0x8];
    s32 f20;
    u8 pad24[0x30C];
} Slot;

void clearFourOutputs(s32, s32 *, s32 *, s32 *, s32 *);
void func_801B02B8(u32, u32, s32, u32, f32, f32, f32, f32);
void clearPlayerSlots(void);
void updateSlotCounts(void);
void initEffectSlots(void);
void setSessionBusyFlag(s32);
void setClampedUnitValue(f32);
void initCourseParams(s32, u32);
f32 getCourseBaseParam();
f32 func_80208898(s32, s32, u32);
f32 randomFloat01(void);

extern s32 D_8025DF8C;
extern s32 gMenuResult;
extern s32 D_802AB024;
extern s32 gMenuItemIndices[];
extern u32 gActiveEffectSlotCount;
extern f32 D_802B2824;
extern f32 D_802B4668[];
extern f32 hudTimerValue;
extern s32 D_802BA2D4;
extern f32 D_802BA568[];
extern s32 gExtraSlotCount;
extern u32 D_802BADC8[];
extern Slot *activeEffectSlots[];
extern Slot effectSlots[];
extern u32 sSlotCount;

void func_80205A24(void) {
    f32 unused[2];
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 sp34;
    u32 i;
    u32 k;
    u32 n;

    initCourseParams(D_802BA2D4, 0x32);
    hudTimerValue = D_802B2824 = getCourseBaseParam(D_802BA2D4, 0x32);
    for (i = 0; i < 5; i++) {
        D_802B4668[i] = func_80208898(D_802BA2D4, 0x32, i);
    }
    initEffectSlots();
    clearPlayerSlots();
    for (i = 0; i < 4; i++) {
        D_802BA568[i] = 0.015f;
    }
    updateSlotCounts();
    for (i = 0; i < sSlotCount; i++) {
        effectSlots[i].flags |= 1;
        if (gMenuResult >= 2) {
            effectSlots[i].item = gMenuItemIndices[i];
        } else {
            effectSlots[i].item = D_802AB024;
        }
    }
    if (gExtraSlotCount != 0) {
        for (i = 0; i < gActiveEffectSlotCount; i++) {
            activeEffectSlots[i] = &effectSlots[i];
        }
    } else {
        k = 0;
        for (i = 0; i < 4; i++) {
            if (effectSlots[i].flags & 1) {
                activeEffectSlots[k++] = &effectSlots[i];
            }
        }
    }
    k = 0;
    for (i = 0; i < gActiveEffectSlotCount; i++) {
        if (activeEffectSlots[i]->flags & 1) {
            D_802BADC8[k++] = activeEffectSlots[i]->index;
        }
    }
    D_8025DF8C = 1;
    clearFourOutputs(D_802BA2D4, (s32 *) &sp28, (s32 *) &sp2C, (s32 *) &sp30, (s32 *) &sp34);
    func_801B02B8(0x32, 0, 0, 0x14, sp28, sp2C, sp30, sp34);
    for (i = 0; i < gActiveEffectSlotCount; i++) {
        effectSlots[i].f14 = effectSlots[i].f20 = i + 1;
    }
    if (gMenuResult >= 2) {
        for (i = 0; i < 16; i++) {
            for (k = 0; k < 16; k++) {
                if (i != k) {
                    if (effectSlots[i].f20 == effectSlots[k].f20) {
                        (effectSlots + k)->f20 = effectSlots[i].f20 + 1;
                    }
                }
            }
        }
    }
    setClampedUnitValue(randomFloat01());
    setSessionBusyFlag(0);
}
