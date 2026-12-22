#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_8002BBC4 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095A54 in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern u8 gAudioSeqEnabled;
extern s32 sAudioWorkBuffer;
/* Returns the audio work buffer address while audio sequencing is enabled, or 0 otherwise. */ s32 getWorkerBufferIfActive(void) {
    if (gAudioSeqEnabled != 0) return (s32)&sAudioWorkBuffer;
    return 0;
}
