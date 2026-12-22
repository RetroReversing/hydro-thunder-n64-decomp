#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_8003A588 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093FC8 in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern unsigned char gAudioSeqEnabled;
/* Returns 1 if the entry's flag bit 0 (halfword at +8) is set while audio sequencing is enabled, else 0. */ int func_80240248(void *entry) {
    if (gAudioSeqEnabled != 0) {
        return (*(unsigned short *)((char *)entry + 8)) & 1;
    }
    return 0;
}
