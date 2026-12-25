/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 boundsLinkFlag;

/* Returns the global boundsLinkFlag; nonzero lets the caller use the bounds-node lookup. */ s32 isBoundsLinkFlagSet(void) {
    return boundsLinkFlag;
}
