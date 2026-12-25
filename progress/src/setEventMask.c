/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 eventMaskHi;
extern s32 eventMaskLo;

/* Stores the 64-bit event mask as two 32-bit halves. */ void setEventMask(s32 maskHi, s32 maskLo) {
    eventMaskHi = maskHi;
    eventMaskLo = maskLo;
}
