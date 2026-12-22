#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 findSoundEntry();
s32 playSoundEntry();

/* Plays the sound with id soundId: looks up its table entry and starts it through playSoundEntry with the remaining arguments. */
void playSoundById(s32 soundId, s32 obj, s32 mode, s32 flags, s32 extra) {
    playSoundEntry(findSoundEntry(soundId), obj, mode, flags, extra);
}
