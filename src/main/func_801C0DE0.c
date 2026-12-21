#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 initVoiceHandles();
extern char sVoiceGroupIds[];
extern char D_802AAF50[];
extern char D_802BADA0[];
extern char D_802CA830[];

s32 func_801C0DE0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    temp_v0 = arg0 * 4;
    *(s32 *)(D_802BADA0 + temp_v0) = arg1;
    *(s32 *)(D_802CA830 + temp_v0) = arg2;
    *(s32 *)(D_802AAF50 + temp_v0) = arg3;
    initVoiceHandles(arg0, (arg0 * 0xC) + sVoiceGroupIds);
    return 0;
}
