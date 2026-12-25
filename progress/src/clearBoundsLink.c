/* Partial candidate from function #176093660356 in project #41; rechecked locally. */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 boundsLinkFlag;
extern s32 boundsLinkOwner;
extern s32 boundsLinkNode;

/* Clears the bounds link flag, owner and node. */ void clearBoundsLink(void) {
    boundsLinkFlag = 0;
    boundsLinkOwner = 0;
    boundsLinkNode = 0;
}
