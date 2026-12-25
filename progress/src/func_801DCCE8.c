s32 getSlotWord(s32);
extern s32 gCurrentSlot;
extern u16 gSlotFlagTable[];
extern s16 gStickScrollAxis[];
extern s16 D_8025F564[];

f32 func_801DCCE8(s32 arg0) {
    f32 value;
    f32 x;
    u16 buttons;
    s32 slot;

    value = 0.0f;
    switch ((u32) arg0) {
    case 0:
        slot = gCurrentSlot * 2;
        buttons = *(u16 *) ((s8 *) gSlotFlagTable + slot);
        if (buttons & 0x200) goto neg0x200;
        if (buttons & 0x100) goto pos0x200;
        goto stick0x200;
    neg0x200: x = -0.85f; goto done0x200;
    pos0x200: x = 0.85f; goto done0x200;
    stick0x200: x = (f32) *(s16 *) ((s8 *) gStickScrollAxis + slot) / 75.0;
    done0x200:
        if (x < -1.0) {
            x = -1.0f;
        } else if (1.0 < x) {
            x = 1.0f;
        }
        return x / 2.0f + 0.5;
    case 1:
        if (getSlotWord(gCurrentSlot) == 0) {
            buttons = gSlotFlagTable[gCurrentSlot];
            if (buttons & 0x8000) {
                value = 1.0f;
            }
            if (buttons & 0x4000) {
                value = -1.0f;
            }
        } else {
            buttons = gSlotFlagTable[gCurrentSlot];
            if (buttons & 0x2020) {
                value = 1.0f;
            }
            if (buttons & 0x4010) {
                value = -1.0f;
            }
        }
        return value / 2.0f + 0.5;
    case 2:
        slot = gCurrentSlot * 2;
        buttons = *(u16 *) ((s8 *) gSlotFlagTable + slot);
        if (buttons & 0x800) goto neg0x800;
        if (buttons & 0x400) goto pos0x800;
        goto stick0x800;
    neg0x800: x = -0.85f; goto done0x800;
    pos0x800: x = 0.85f; goto done0x800;
    stick0x800: x = (f32) -*(s16 *) ((s8 *) D_8025F564 + slot) / 75.0;
    done0x800:
        if (x < -1.0) {
            x = -1.0f;
        } else if (1.0 < x) {
            x = 1.0f;
        }
        return x / 2.0f + 0.5;
    default:
        return 0.0f;
    }
}
