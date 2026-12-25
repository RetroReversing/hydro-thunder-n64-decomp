extern s32 gTrailPointAlpha;
extern s32 D_802B274C;
extern s32 gTrailStrips;
extern s32 gTrailSampleCount;
extern s32 gWorkHeapStart;
extern u32 gWorkHeapEnd;
extern s32 gTrailPoints;

/* Splits the work heap into consecutive buffers, then halts if the last one would run past gWorkHeapEnd. */
void carveWorkBuffers(void) {
    s32 cursor;

    cursor = gWorkHeapStart;
    gTrailStrips = cursor;
    cursor += 0x1400;
    gTrailPoints = cursor;
    cursor += 0x6000;
    gTrailPointAlpha = cursor;
    cursor += 0x800;
    gTrailSampleCount = cursor;
    cursor += 0x200;
    D_802B274C = cursor;
    if ((u32) (cursor + 0x200) >= gWorkHeapEnd) {
        for (;;) {}
    }
}
