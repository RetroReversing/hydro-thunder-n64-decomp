extern s32 *sActiveEntry;

void func_801B34AC(s32 arg0, s32 arg1, s32 arg2) {
    s32 *p;

    p = sActiveEntry;
    if (p != NULL) {
        if (arg2 != 0) {
            *p |= 2;
        } else {
            *p &= ~2;
        }
    }
}
