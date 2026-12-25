extern char gSineTable[];

/* Looks up sin and cos of a 16-bit angle (0x10000 = full turn) in gSineTable; cos is sin shifted by a quarter turn. Either output pointer may be NULL. */ void lookupSinCos(s32 angle, f32 *outSin, f32 *outCos) {
    if (outSin != NULL) {
        *outSin = *(f32 *)(gSineTable + ((angle >> 2) & 0x3FFC));
    }
    if (outCos != NULL) {
        *outCos = *(f32 *)(gSineTable + (((angle + 0x4000) >> 2) & 0x3FFC));
    }
}
