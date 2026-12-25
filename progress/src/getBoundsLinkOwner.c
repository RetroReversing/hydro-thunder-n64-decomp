/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 boundsLinkOwner;

/* Returns the current bounds link owner object, or NULL when no owner is set. */ s32 getBoundsLinkOwner(void) {
    return boundsLinkOwner;
}
