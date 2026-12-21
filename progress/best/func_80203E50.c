extern u32 activeEffectSlotCount;
extern void *activeEffectSlots;

void func_801F5F78(u32, void **, u32);

void func_80203E50(void) {
    void **p;
    u32 i;
    u32 n;
    u8 *obj;
    u32 flags;
    f32 a, b, c;
    u32 buf[4];

    n = activeEffectSlotCount;
    i = 0;
    if (n != 0) {
        p = (void **)&activeEffectSlots;
        do {
            obj = (u8 *)*p;
            p++;
            i++;
            c = *(f32 *)(obj + 0x3C); b = *(f32 *)(obj + 0x2C); flags = *(u32 *)(obj + 0x44); a = *(f32 *)(obj + 0x38);
            *(s32 *)(obj + 0x134) = (flags >> 1) & 1;
            *(f32 *)(obj + 0x128) = a;
            *(f32 *)(obj + 0x12C) = b;
            *(f32 *)(obj + 0x130) = c;
        } while (i < n);
    }
    func_801F5F78(i, p, n);
    n = activeEffectSlotCount;
    i = 0;
    if (n != 0) {
        f32 k = 10000.0f;
        p = (void **)&activeEffectSlots;
        do {
            obj = (u8 *)*p;
            p++;
            i++;
            *(f32 *)(obj + 0xC) = *(f32 *)(obj + 0x15C);
            *(f32 *)(obj + 0x10) = *(f32 *)(obj + 0x160) * k;
        } while (i < n);
    }
}
