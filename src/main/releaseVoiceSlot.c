#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 releaseVoiceGroup();
extern char sVoiceGroupTable[];

/* Releases the three sound voices held by one entry of sVoiceGroupTable (12 bytes per slot). */ s32 releaseVoiceSlot(s32 slot) {
    releaseVoiceGroup(slot, (slot * 0xC) + sVoiceGroupTable);
    return 0;
}

