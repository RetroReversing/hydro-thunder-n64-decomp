/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 D_8025F678;
extern s32 D_8025F67C;

/* Stores the timer value and its active flag in D_8025F678 and D_8025F67C. */ void setTimerState(f32 time, s32 active) {
    D_8025F678 = time;
    D_8025F67C = active;
}
