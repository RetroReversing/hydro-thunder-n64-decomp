#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 releaseVoiceGroup();
extern char sVoiceGroupIds[];

s32 releaseVoiceSlot(s32 arg0) {
    releaseVoiceGroup(arg0, (arg0 * 0xC) + sVoiceGroupIds);
    return 0;
}
