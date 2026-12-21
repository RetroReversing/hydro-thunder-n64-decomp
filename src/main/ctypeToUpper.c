#include "common.h"

/* identical to func_800E7480 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007A130 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to ctype_toupper in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to ctypeToUpper in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern char gCtypeTable[];

s32 ctypeToUpper(s32 c) {
    s32 ch;

    ch = c;
    if (*(gCtypeTable + (ch & 0xFF)) & 4) {
        ch -= 0x20;
    }
    return ch;
}
