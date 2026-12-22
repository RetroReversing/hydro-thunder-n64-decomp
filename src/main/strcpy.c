#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to strcpy in BRUNSWICKBOWLING (matched), with its names changed by decompdecomp */
/* identical to func_8007FA30 in SCOOBY-DOO (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in strcpy in Monaco Grand Prix (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in strcpy in RUGRATS IN PARIS (matched), with its names changed by decompdecomp */
/* Same-name source lead: strcpy in Mario Party 3; donor defaults. Destination verification required. */
/* Copies the NUL-terminated string src to dst, byte by byte until the word-aligned destination, then a word at a time; returns dst. */
char *strcpy(char *dst, const char *src) {
    char *cursor = dst;

    if (((src - dst) & 3) != 0) {
        *dst = *src;
        src++;
        cursor = dst + 1;
        if (*dst == '\0') {
            return dst;
        }
        do {
            *cursor = *src++;
        } while (*cursor++ != '\0');
        return dst;
    }

    while (((s32)cursor & 3) != 0) {
        *cursor = *src++;
        if (*cursor++ == '\0') {
            return dst;
        }
    }

    for (;;) {
        u32 word = *(const u32 *)src;

        src += 4;
        if ((word & 0xFF000000) == 0) {
            cursor[0] = '\0';
            return dst;
        }
        if ((word & 0x00FF0000) == 0) {
            *(u16 *)cursor = (u16)(word >> 16);
            return dst;
        }
        if ((word & 0x0000FF00) == 0) {
            *(u16 *)cursor = (u16)(word >> 16);
            cursor[2] = '\0';
            return dst;
        }

        *(u32 *)cursor = word;
        cursor += 4;
        if ((word & 0xFF) == 0) {
            return dst;
        }
    }
}
