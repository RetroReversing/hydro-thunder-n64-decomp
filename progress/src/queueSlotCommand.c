/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 slotSystemEnabled;
extern s32 slotUpdateFlagA;
extern s32 slotUpdateFlagB;
extern s32 gPendingSlotCommand;

/* Stores command as the pending slot command when the slot system is enabled and an update flag is set; always returns 1. */ s32 queueSlotCommand(s32 command) {
    if ((slotSystemEnabled != 0) && ((slotUpdateFlagA != 0) || (slotUpdateFlagB != 0))) {
        gPendingSlotCommand = command;
    }
    return 1;
}
