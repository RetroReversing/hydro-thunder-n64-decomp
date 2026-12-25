extern u32 gActiveEffectSlotCount;
extern void *activeEffectSlots[];

s32 findNearestEffectSlotAbove(f32 arg0, u32 arg1, s32 *arg2, f32 *arg3) {
    u32 i;
    s32 found;
    s32 idx;
    f32 best;
    u8 *p;

    found = 0;
    for (i = 0; i < gActiveEffectSlotCount; i++) {
        p = activeEffectSlots[i];
        if ((*(s32 *)p & 1) && !(arg1 & (1 << *(u16 *)(p + 4)))) {
            if (arg0 < *(f32 *)(p + 0xF8)) {
                if (found == 0) {
                    idx = *(u16 *)(p + 4);
                    found = 1;
                    best = *(f32 *)(p + 0xF8) - arg0;
                } else if (*(f32 *)(p + 0xF8) - arg0 < best) {
                    idx = *(u16 *)(p + 4);
                    best = *(f32 *)(p + 0xF8) - arg0;
                }
            }
        }
    }
    if (found != 0) {
        *arg2 = idx;
        *arg3 = best;
        return 1;
    }
    return 0;
}
