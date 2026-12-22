#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* Reads two big-endian u16 values from the data pointer at header+4: the first into *first, the second into *second. */ void func_801EC948(u8 *header, s32 *first, s32 *second) {
    u8 *data;

    data = *(u8 **)(header + 4);
    *first = (data[0] << 8) | data[1];
    data += 2;
    *second = (data[0] << 8) | data[1];
}

