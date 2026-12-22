#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void playSoundById(s32, s32, void *, void *, s32);

/* Plays the object's state sound: sound 0x6E when flag bit 0 is set, otherwise 0x6F. Both use the object's sound table at +0xE4 and parameter at +0x50. */
void func_801E18F0(void *obj, s32 soundParam) {
    if (!(*(s32 *)obj & 1))
    {
        playSoundById(0x6F, *(s32 *)((s8 *)obj + 0x50), (s8 *)obj + 0xE4, obj, soundParam);
    }
    else
    {
        playSoundById(0x6E, *(s32 *)((s8 *)obj + 0x50), (s8 *)obj + 0xE4, obj, soundParam);
    }
}
