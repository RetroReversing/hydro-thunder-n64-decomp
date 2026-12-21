#include "common.h"

s32 startSoundEffect(s32, s32, s32, s32, s32);

void func_801C37D8(s32 arg0) {
    if (arg0 != 0) {
        startSoundEffect(0x40000016, 0xFF, 0x32, 0, 0x7F);
    } else {
        startSoundEffect(0x40000017, 0xFF, 0x32, 0, 0x7F);
    }
}
