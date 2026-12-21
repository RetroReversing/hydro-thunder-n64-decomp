extern u32 activeEffectSlotCount;
extern void *activeEffectSlots[];

s32 findNearestEffectSlotAbove(f32 arg0, u32 arg1, s32 *arg2, f32 *arg3) {
    u32 i;
    s32 found;
    s32 idx;
    f32 best;
    u8 *p;
    f32 d;
    u32 count;

    found = 0;
    i = 0;
    count = activeEffectSlotCount;
    idx = 0;
    best = 0.0f;
    if (count != 0) {
        do {
            p = activeEffectSlots[i];
            if ((*(s32 *)p & 1) && !(arg1 & (1 << *(u16 *)(p + 4)))) {
                if (arg0 < *(f32 *)(p + 0xF8)) {
                    d = *(f32 *)(p + 0xF8) - arg0;
                    if (found == 0) {
                        found = 1;
                        idx = *(u16 *)(p + 4);
                        best = d;
                    } else if (d < best) {
                        idx = *(u16 *)(p + 4);
                        best = d;
                    }
                }
            }
            i++;
        } while (i < count);
    }
    if (found != 0) {
        *arg2 = idx;
        *arg3 = best;
        return 1;
    }
    return 0;
}
