#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 initVoiceHandles();
extern char sVoiceGroupTable[];
extern char gMenuSlotFieldC[];
extern char gMenuSlotFieldA[];
extern char gMenuSlotFieldB[];

/* Stores a menu row's three fields in the slot's tables, then opens the slot's three voices from its voice group. */ s32 func_801C0DE0(s32 slot, s32 fieldA, s32 fieldB, s32 fieldC) {
    s32 byteOffset;

    byteOffset = slot * 4;
    *(s32 *)(gMenuSlotFieldA + byteOffset) = fieldA;
    *(s32 *)(gMenuSlotFieldB + byteOffset) = fieldB;
    *(s32 *)(gMenuSlotFieldC + byteOffset) = fieldC;
    initVoiceHandles(slot, (slot * 0xC) + sVoiceGroupTable);
    return 0;
}

