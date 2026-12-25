/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gStickScrollAccum;
extern f32 gStickScrollRate;
extern s32 gStickScrollIndex;

/* Resets the stick scroll accumulator, stores the scroll rate and sets the scroll index to half of steps. */ void setStickScrollParams(f32 rate, s32 steps) {
    gStickScrollAccum = 0;
    gStickScrollRate = rate;
    gStickScrollIndex = steps >> 1;
}
