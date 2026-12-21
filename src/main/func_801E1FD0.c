#include "common_local_source_657129997091.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_801E201C(void); /* matched callee */
s32 getHeapFreeBytes(void); /* matched callee */
extern s32 D_802B5C70;
extern s32 D_802B5C74;

s32 func_801E1FD0(s32 arg0, s32 arg1) {
    D_802B5C70 = (arg0 + 0x1F) & ~0x1F;
    D_802B5C74 = (arg0 + arg1) & ~0x1F;
    func_801E201C();
    getHeapFreeBytes();
    return 1;
}
