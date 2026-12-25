void emptySoundTickHook(void);
void tickSoundSlots(f32);
extern s32 slotSystemEnabled;
extern s32 D_80276A20;

/* Ticks the sound slot table by 1/30 s when the slot system is enabled, and runs the extra update hook when its flag is set. */ void tickSoundSlotsIfEnabled(void) {
    if (slotSystemEnabled != 0) {
        tickSoundSlots(1.0f / 30.0f);
        if (D_80276A20 != 0) {
            emptySoundTickHook();
        }
    }
}
