/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_802779DC;
extern s32 D_802779E0;

/* Stores two vector pointers, position and target, in globals for the sound code to use later. */ void setSoundPositionPair(s32 position, s32 target) {
    D_802779DC = position;
    D_802779E0 = target;
}
