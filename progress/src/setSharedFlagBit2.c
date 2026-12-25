extern s32 *gSharedFlagsPtr;

/* Sets bit 0x2 in the shared flags word when enable is nonzero, otherwise clears it; does nothing if the pointer is NULL. */ void setSharedFlagBit2(s32 unused0, s32 unused1, s32 enable) {
    s32 *flags;
    s32 newFlags;
    s32 oldFlags;

    flags = gSharedFlagsPtr;
    if (flags == NULL) {
        return;
    }
    if (enable != 0) {
        newFlags = *flags | 2;
    } else {
        oldFlags = *flags;
        if (!(oldFlags & 2)) {
            return;
        }
        newFlags = oldFlags ^ 2;
    }
    *flags = newFlags;
}
