/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gHudSelectedSlot;

/**
 * Reports whether the HUD has slot 2 selected.
 */
s32 isHudSlotTwoSelected(void) {
    return gHudSelectedSlot == 2;
}
