/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u32 gMenuResult;
extern s32 gActiveEffectSlotCount;
extern s32 gExtraSlotCount;
extern u32 sSlotCount;

/* Sets the menu slot count from gMenuResult, and the total effect slot count to 16 by adding padding slots when there are fewer than two items. */ void updateSlotCounts(void) {
    sSlotCount = gMenuResult;
    if ((u32) gMenuResult >= 2U) {
        gExtraSlotCount = 0;
    } else {
        gExtraSlotCount = 0x10 - gMenuResult;
    }
    gActiveEffectSlotCount = sSlotCount + gExtraSlotCount;
}
