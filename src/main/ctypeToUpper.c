#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern char gCtypeTable[];

/* Returns the uppercase form of a character: subtracts 0x20 when the ctype table flags it as lowercase (bit 2). */
s32 ctypeToUpper(s32 c) {
    s32 result;

    result = c;
    if (*(gCtypeTable + (result & 0xFF)) & 4) {
        result -= 0x20;
    }
    return result;
}
