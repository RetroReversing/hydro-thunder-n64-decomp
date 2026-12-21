#include "common.h"

/* identical to func_8002BBC4 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095A54 in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern u8 audioSeqEnabled;
extern s32 D_802B2178;
s32 getWorkerBufferIfActive(void) {
    if (audioSeqEnabled != 0) return (s32)&D_802B2178;
    return 0;
}
