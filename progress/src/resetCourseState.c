extern s32 boundsLinkingEnabled;
extern s32 D_802B2824;
extern s32 D_802B4668;
extern s32 D_802C7F80;
extern s32 gCourseIndex;

/* Resets the course index, the five-entry course table at D_802B4668, and the bounds-linking and related flags. Returns 1. */
s32 resetCourseState(void) {
    char *slot;
    u32 i;

    i = 0;
    slot = (char *) &D_802B4668;
    gCourseIndex = 0;
    D_802B2824 = 0;
    do {
        *(s32 *)slot = 0;
        i += 1;
        slot += 4;
    } while (i < 5U);
    boundsLinkingEnabled = 0;
    D_802C7F80 = 0;
    return 1;
}
