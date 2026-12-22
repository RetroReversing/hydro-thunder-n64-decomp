#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_80071750 in Monaco Grand Prix (matched), with its names changed by decompdecomp */
/* Partial candidate from function #657129998683 in project #153; rechecked locally. */
/* adapted from similar verified C in str_ncasecmp in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 ctypeToUpper(u8);

/* Compares at most `count` characters of two strings, ignoring case. Returns the
 * difference of the first pair that differs, or 0 when the strings match up to the
 * count or a NUL. */
/* Compares at most maxLen characters of two strings, ignoring case. Returns the difference of the first differing pair, or 0 if they match up to maxLen or a NUL. */ s32 strNCaseCmp(u8 *str1, u8 *str2, s32 maxLen) {
    u8 *p2 = str2;
    unsigned short zero;
    s32 remaining = maxLen - 1;
    s32 upper1;
    s32 upper2;
    s32 diff;
    u8 ch1;
    u8 ch2;
    char pad[8];

    if (maxLen != 0) {
        do {
            ch1 = *str1;
            ch2 = *p2;
            upper1 = ctypeToUpper(ch1);
            upper2 = ctypeToUpper(ch2);
            diff = upper1 - upper2;
            if ((diff != 0) || (ch1 == 0)) return diff;
            str1++;
            remaining--;
            p2++;
        } while (remaining != -1);
    }
    zero = 0;
    return zero;
}

