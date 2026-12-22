#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern void stopPakMotor(s32);
extern u8 sPortRecords[];
extern s32 D_802AB190;

/* Stops the motor on a rumble pak slot and clears that slot's 40-byte state record. */ void func_8020C9A4(s32 slot) {
    s32 slotOffset;
    void *slotState;

    stopPakMotor(slot & 0xFF);
    slotOffset = slot * 0x28;
    slotState = (u8 *)sPortRecords + slotOffset;
    ((s32 *)slotState)[9] = 0;
    ((s32 *)slotState)[1] = 0;
    ((s32 *)slotState)[0] = 0;
    *(s32 *)((u8 *)&D_802AB190 + slotOffset) = 0;
}

