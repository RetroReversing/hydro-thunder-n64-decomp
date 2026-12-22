#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* Partial candidate from function #176093660356 in project #41; rechecked locally. */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 gSharedFlagsPtr;
extern s32 sWheelSpinActive;
extern s32 sWheelSpinStartIndex;

/* Clears the wheel spin flags so the next spin starts from idle. */ void func_801B82CC(void) {
    gSharedFlagsPtr = 0;
    sWheelSpinActive = 0;
    sWheelSpinStartIndex = 0;
}

