f32 func_801F3454(void);
extern s32 activeMeterSlot;
extern s32 boundsLinkingEnabled;
extern u32 activeEffectSlotCount;
extern u8 *activeEffectSlots[];
typedef struct { f32 f0; u8 pad[812]; } Slot_802C4D78;
extern Slot_802C4D78 D_802C4D78[];
extern u8 D_802C4D84[];

void func_801FFDD0(void) {
    u32 i;
    u8 *p;
    f32 d;
    f32 t;
    f32 t1;
    f32 t2;
    f32 a;
    s32 flags;

    i = 0;
    if (activeEffectSlotCount != 0) {
        do {
            p = activeEffectSlots[i];
            if (!(*(s32 *)p & 1)) {
                if (boundsLinkingEnabled == 0) {
                    d = *(f32 *)(p + 0xF8) - D_802C4D78[activeMeterSlot].f0;
                } else {
                    d = *(f32 *)(p + 0x104) - *(f32 *)(D_802C4D84 + activeMeterSlot * 0x330);
                    if (d > 0.0f) {
                        a = d;
                        t = d - func_801F3454();
                        if (!(d >= 0.0f)) {
                            a = -d;
                        }
                        if (!(t >= 0.0f)) {
                            if (!(a < -t)) {
                                d = t;
                            }
                        } else if (!(a < t)) {
                            d = t;
                        }
                    } else if (d < 0.0f) {
                        t1 = d;
                        t2 = d + func_801F3454();
                        a = t2;
                        if (!(t2 >= 0.0f)) {
                            a = -t2;
                        }
                        if (!(d >= 0.0f)) {
                            d = t2;
                            if (!(a < -d)) {
                                d = t1;
                            }
                        } else {
                            d = t2;
                            if (!(a < d)) {
                                d = t1;
                            }
                        }
                    }
                }
                if (d > 0.0f) {
                    flags = *(s32 *)(p + 0x140);
                    if (flags & 1) {
                        if (d < 10000.0f) {
                            *(s32 *)(p + 0x140) = flags & ~1;
                        }
                    } else if (d > 12000.0f) {
                        *(s32 *)(p + 0x140) = *(s32 *)(p + 0x140) | 1;
                    }
                } else {
                    flags = *(s32 *)(p + 0x140);
                    t = -d;
                    if (flags & 1) {
                        if (t < 1600.0f) {
                            *(s32 *)(p + 0x140) = flags & ~1;
                        }
                    } else if (t > 2000.0f) {
                        *(s32 *)(p + 0x140) = *(s32 *)(p + 0x140) | 1;
                    }
                }
            }
            i += 1;
        } while (i < activeEffectSlotCount);
    }
}
