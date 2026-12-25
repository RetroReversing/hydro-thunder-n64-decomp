/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_8027B550;
extern s32 D_8027B554;

/* Sets the two model-loader flags; callers set both before loading a named model and clear them after. */ void setModelLoadFlags(s32 flagA, s32 flagB) {
    D_8027B550 = flagA;
    D_8027B554 = flagB;
}
