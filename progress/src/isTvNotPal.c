extern s32 osTvType;

/* Returns 0 only for PAL TV systems (osTvType 0); NTSC and MPAL return 1. */ s32 isTvNotPal(void) {
    s32 result;

    result = 1;
    if (osTvType != 1) {
        if (osTvType < 2) {
            result = osTvType != 0;
        }
    }
    return result;
}
