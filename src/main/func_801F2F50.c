#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 boundsLinkFlag;
extern s32 boundsLinkOwner;
extern s32 boundsLinkNode;

/* Clears the bounds link flag, owner and node, and returns 1 for callers that expect a success flag. */ s32 func_801F2F50(void) {
    boundsLinkFlag = 0;
    boundsLinkOwner = 0;
    boundsLinkNode = 0;
    return 1;
}

