/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gNodeCount;

/* Clears the node count so the node list is treated as empty. */ void resetNodeCount(void) {
    gNodeCount = 0;
}
