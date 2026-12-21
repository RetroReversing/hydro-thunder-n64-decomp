#include "common.h"

/* identical to func_8003A588 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093FC8 in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern unsigned char audioSeqEnabled;
int func_80240248(void *arg0) {
    if (audioSeqEnabled != 0) {
        return (*(unsigned short *)((char *)arg0 + 8)) & 1;
    }
    return 0;
}
