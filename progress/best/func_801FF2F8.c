extern u32 activeEffectSlotCount;
extern void *activeEffectSlots;

void func_801FF2F8(s32 arg0) {
    u32 i;
    volatile u32 scratch[4];
    void **p;
    s32 *f;
    u32 n;

    if (arg0 != 0) {
        n = activeEffectSlotCount;
        i = 0;
        if (n != 0) {
            p = &activeEffectSlots;
            do {
                f = (s32 *)*p;
                i++;
                f[0x13C / 4] |= 0x80;
                p++;
            } while (i < n);
        }
    } else {
        n = activeEffectSlotCount;
        i = 0;
        if (n != 0) {
            p = &activeEffectSlots;
            do {
                f = (s32 *)*p;
                i++;
                f[0x13C / 4] &= ~0x80;
                p++;
            } while (i < n);
        }
    }
}
