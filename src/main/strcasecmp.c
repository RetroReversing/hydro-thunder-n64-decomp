#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* adapted from similar verified C in func_800E7360 in HOT WHEELS TURBO (matched), with its names changed by decompdecomp */
/* identical to func_8005AA40 in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 ctypeToUpper(u8);                              /* extern */

/* Case-insensitive string compare: returns the difference of the first differing upper-cased characters, or 0 when the strings are equal. */ s32 strcasecmp(u8 *str1, u8 *str2) {
    s32 diff;
    s32 upper1;
    u8 *cursor2;
    u8 *cursor1;
    u8 c1;
    u8 c2;

    cursor1 = str1;
    cursor2 = str2;
loop_1:
    c2 = *cursor2;
    c1 = *cursor1;
    upper1 = ctypeToUpper(c1);
    diff = upper1 - ctypeToUpper(c2 & 0xFF);
    if (((diff != 0) | (c1 == 0)) == 0) {
        cursor1 += 1;
        cursor2 += 1;
        goto loop_1;
    }
    return diff;
}

