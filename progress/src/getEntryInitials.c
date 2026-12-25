/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 sEntryInitial0;
extern u8 sEntryInitial1;
extern u8 sEntryInitial2;

/* Copies the three initials of the current high score entry out to the caller's bytes. */ void getEntryInitials(u8 *initial0Out, u8 *initial1Out, u8 *initial2Out) {
    *initial0Out = sEntryInitial0;
    *initial1Out = sEntryInitial1;
    *initial2Out = sEntryInitial2;
}
