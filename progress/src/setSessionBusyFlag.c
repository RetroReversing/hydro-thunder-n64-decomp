/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 sSessionBusy;

/* Sets the session busy flag. Session reset sets it to 1, and course setup clears it to 0. */ void setSessionBusyFlag(s32 busy) {
    sSessionBusy = busy;
}
