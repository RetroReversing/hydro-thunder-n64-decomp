#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_801BE808();
s32 func_801B2F48();
extern s32 gGateEnabled;

/* Sets the gate on or off: a nonzero disable argument clears gGateEnabled and calls the empty hook func_801BE808, and zero sets it. The flag written through func_801B2F48 follows the same state. */
void func_801BE218(s32 arg0, s32 arg1, s32 disable) {
    if (disable != 0) {
        func_801B2F48(0, 0, 0);
        gGateEnabled = 0;
        func_801BE808();
        return;
    }
    func_801B2F48(0, 0, 1);
    gGateEnabled = 1;
}
