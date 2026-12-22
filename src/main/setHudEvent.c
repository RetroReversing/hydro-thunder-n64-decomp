#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void startSoundEffect(s32, s32, s32, s32, s32);
void func_801BF4D4(s32, f32);
void setFadeLevel(f32);
extern u32 gHudEvent;
extern s32 hudPulse;

/* Stores the HUD event and plays its sound: events 0 and 2 play a one-shot effect and reset hudPulse, events 1 and 3 play a pair of effects at volume 0.6. */ void setHudEvent(u32 event) {
    s32 soundId;

    gHudEvent = event;
    setFadeLevel(0.0f);
    switch (event) {
    case 0:
        soundId = 0x172;
        hudPulse = 0;
        startSoundEffect(soundId, 0xB9, 0, 7, 0x69);
        return;
    case 2:
        soundId = 0x165;
        hudPulse = 0;
        startSoundEffect(soundId, 0xB9, 0, 7, 0x69);
        return;
    case 1:
        func_801BF4D4(0x1C4, 0.6f);
        func_801BF4D4(0x1C2, 0.6f);
        return;
    case 3:
        func_801BF4D4(0x1C3, 0.6f);
        func_801BF4D4(0x1C1, 0.6f);
        return;
    case 4:
    case 5:
    case 6:
        return;
    }
}

