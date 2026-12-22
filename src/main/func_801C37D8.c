#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 startSoundEffect(s32, s32, s32, s32, s32);

/* Plays race cue sound 0x40000016 when variant is nonzero, otherwise 0x40000017, at full volume. */ void func_801C37D8(s32 variant) {
    if (variant != 0) {
        startSoundEffect(0x40000016, 0xFF, 0x32, 0, 0x7F);
    } else {
        startSoundEffect(0x40000017, 0xFF, 0x32, 0, 0x7F);
    }
}

