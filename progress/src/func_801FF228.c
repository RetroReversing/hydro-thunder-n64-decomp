typedef struct {
    s32 m0;
    u8 pad4[0x1C];
    s32 m20;
} Func801FF228Rec;

extern u32 gActiveEffectSlotCount;
extern s32 gExtraSlotCount;
extern Func801FF228Rec *activeEffectSlots[];
extern s32 sSlotCount;

void func_801FF228(void) {
    u32 i;
    s32 k;
    Func801FF228Rec *p;

    if (gExtraSlotCount != 0) {
        for (i = 0; i < gActiveEffectSlotCount; i++) {
            p = activeEffectSlots[i];
            if (p->m0 & 1) {
                p->m20 += gExtraSlotCount;
            } else {
                p->m20 -= sSlotCount;
            }
        }
    } else {
        k = 0x10 - sSlotCount;
        for (i = 0; i < gActiveEffectSlotCount; i++) {
            p = activeEffectSlots[i];
            p->m20 += k;
        }
    }
}
