/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_8027E300;

/* Stores the track phase value in D_8027E300; track reset code uses it to restart the course state. */ void setTrackPhase(s32 phase) {
    D_8027E300 = phase;
}
