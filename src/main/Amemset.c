#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* Fills size bytes at dst with value. Word-sized stores are used when dst and size are both 4-byte aligned; otherwise it stores byte by byte. */ void Amemset(u8 *dst, s32 value, s32 size) {
    u8 *bytePtr;
    s32 i;
    u32 pattern;

    pattern = (value << 24) | (value << 16) | (value << 8) | value;
    bytePtr = dst;
    if (((u32)dst & 3) != 0 || (size & 3) != 0) {
        for (i = 0; i < size; i++) {
            *bytePtr++ = value;
        }
        return;
    }
    size >>= 2;
    for (i = 0; i < size; i++) {
        *(u32 *)dst = pattern;
        dst += 4;
    }
}
