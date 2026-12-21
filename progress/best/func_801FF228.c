typedef struct {
    s32 m0;
    u8 pad4[0x1C];
    s32 m20;
} Func801FF228Rec;

extern u32 activeEffectSlotCount;
extern s32 D_802BA77C;
extern Func801FF228Rec *activeEffectSlots[];
extern s32 sSlotCount;

void func_801FF228(void) {
    __typeof__(D_802BA77C) mode;
    u32 i;
    s32 k;
    Func801FF228Rec *p;

    do { do { mode = D_802BA77C; } while (0); } while (0);
    if (mode != 0) {
        k = sSlotCount;
        for (i = 0; i < activeEffectSlotCount; i++) {
            p = activeEffectSlots[i];
            if (p->m0 & 1) {
                p->m20 = (p->m20) + (D_802BA77C);
            } else {
                p->m20 = p->m20 - k;
            }
        }
    } else {
        k = 0x10 - sSlotCount;
        for (i = 0; i < activeEffectSlotCount; i++) {
            p = activeEffectSlots[i];
            p->m20 = p->m20 + k;
        }
    }
}
