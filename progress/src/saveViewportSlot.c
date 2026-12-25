/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 saveViewportState();
extern char sViewportSaveSlots[];

/* Saves the current viewport state into the given slot of sViewportSaveSlots (0x204 bytes per slot). */ void saveViewportSlot(s32 slot) {
    saveViewportState((slot * 0x204) + sViewportSaveSlots);
}
