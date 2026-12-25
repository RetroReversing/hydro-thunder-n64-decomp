typedef struct CycleSlot { s32 *table; s32 flags; s32 (*value)[2]; } CycleSlot;
extern CycleSlot *gCycleSlots[];
extern CycleSlot *gCycleCurrent;
extern s32 (*D_802B4878)[2];

u32 func_801EB10C(u32 arg0) {
    s32 color;

    gCycleCurrent = gCycleSlots[arg0 & 0xF];
    if (gCycleCurrent != NULL) {
        D_802B4878 = gCycleCurrent->value;
        color = ((arg0 >> 1) & 0x7F7F7F00) + D_802B4878[(arg0 >> 4) & 7][0];
        if (color & 0x80808000) {
            if (color < 0) {
                color |= 0xFF000000;
            }
            if (color & 0x800000) {
                color |= 0xFF0000;
            }
            if (color & 0x8000) {
                color |= 0xFF00;
            }
        }
        return (color * 2) & 0xFEFEFE00;
    }
    return arg0;
}
