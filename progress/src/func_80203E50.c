extern u32 gActiveEffectSlotCount;
extern void *activeEffectSlots[];

void func_801F5F78(void);

void func_80203E50(void) {
    u32 i;
    u32 n;
    u8 *obj;
    u32 flags;
    f32 a, b, c;

    n = gActiveEffectSlotCount;
    for (i = 0; i < n; i++) {
        obj = (u8 *)activeEffectSlots[i];
        a = *(f32 *)(obj + 0x38);
        b = *(f32 *)(obj + 0x2C);
        c = *(f32 *)(obj + 0x3C);
        *(f32 *)(obj + 0x128) = a;
        *(f32 *)(obj + 0x12C) = b;
        *(f32 *)(obj + 0x130) = c;
        *(s32 *)(obj + 0x134) = (*(u32 *)(obj + 0x44) >> 1) & 1;
    }
    func_801F5F78();
    n = gActiveEffectSlotCount;
    for (i = 0; i < n; i++) {
        obj = (u8 *)activeEffectSlots[i];
        *(f32 *)(obj + 0xC) = *(f32 *)(obj + 0x15C);
        *(f32 *)(obj + 0x10) = *(f32 *)(obj + 0x160) * 10000.0f;
    }
}
