extern s32 gSavedValue;

/* Clears gSavedValue, then if doLoad is set copies the word at src into it. */ void loadSavedValue(s32 *src, s32 doLoad) {
    u32 count;
    s32 *cur;
    s32 *dst;
    s32 value;

    count = 0;
    cur = &gSavedValue;
    do {
        *cur = 0;
        cur++;
        count++;
    } while (count == 0);
    if (doLoad != 0) {
        value = *src;
        if (value != 0) {
            dst = &gSavedValue;
            *dst = value;
            *dst = *src;
            *dst = *src;
        }
        gSavedValue = *src;
    }
}
