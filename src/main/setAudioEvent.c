#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#endif

s32 stopSoundEffect(s32 arg0);
s32 startSoundEffect(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);

/* Maps an audio event (1-11) to its sound effect and starts or stops it; events 1,2 / 6,7 / 8,9 / 10,11 are on/off pairs where on selects start or stop. */ /* Starts or stops the sound effect for an audio event: event 1-11 selects its sound, and on != 0 starts it (looped events stop when on is 0). */ void setAudioEvent(s32 arg0, s32 event, s32 on) {
    switch (event) {
    case 1:
        if (on != 0) {
            startSoundEffect(0xB0, 0x78, 0x5A, 5, 0x6E);
        } else {
            stopSoundEffect(0xB0);
        }
        break;
    case 2:
        if (on != 0) {
            stopSoundEffect(0xB0);
        } else {
            startSoundEffect(0xB0, 0x78, 0x5A, 5, 0x6E);
        }
        break;
    case 3:
        startSoundEffect(0xB1, 0xFF, 0x64, 5, 0x6E);
        break;
    case 4:
        startSoundEffect(0xBA, 0xFF, 0x64, 5, 0x6E);
        break;
    case 5:
        startSoundEffect(0xB2, 0xFF, 0x32, 5, 0x6E);
        break;
    case 6:
        if (on != 0) {
            startSoundEffect(0x107, 0xFF, 0x4B, 5, 0x6E);
        } else {
            stopSoundEffect(0x107);
        }
        break;
    case 7:
        if (on != 0) {
            stopSoundEffect(0x107);
        } else {
            startSoundEffect(0x107, 0xFF, 0x4B, 5, 0x6E);
        }
        break;
    case 8:
        if (on != 0) {
            startSoundEffect(0x105, 0xFF, 0x4B, 5, 0x6E);
        } else {
            stopSoundEffect(0x105);
        }
        break;
    case 9:
        if (on != 0) {
            stopSoundEffect(0x105);
        } else {
            startSoundEffect(0x105, 0xFF, 0x4B, 5, 0x6E);
        }
        break;
    case 10:
        if (on != 0) {
            startSoundEffect(0xC5, 0x4B, 0x32, 5, 0x6E);
        } else {
            stopSoundEffect(0xC5);
        }
        break;
    case 11:
        if (on != 0) {
            stopSoundEffect(0xC5);
        } else {
            startSoundEffect(0xC5, 0x4B, 0x32, 5, 0x6E);
        }
        break;
    }
}

