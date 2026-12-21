#include "common_local_source_657129997748.h"

extern void stopPakMotor(s32);
extern u8 D_802AB188[];
extern s32 D_802AB190;

void func_8020C9A4(s32 arg0) {
    s32 t;
    void *p;

    stopPakMotor(arg0 & 0xFF);
    t = arg0 * 0x28;
    p = (u8 *)D_802AB188 + t;
    ((s32 *)p)[9] = 0;
    ((s32 *)p)[1] = 0;
    ((s32 *)p)[0] = 0;
    *(s32 *)((u8 *)&D_802AB190 + t) = 0;
}
