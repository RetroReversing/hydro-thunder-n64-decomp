#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* Converts an event type into the mask bits it sets in the 64-bit event mask (bit 0x2 -> 1, 0x1 -> 2, 0x1C -> 4, 0x20 -> 8). */ int eventTypeToMask(int eventType) {
    int mask;
    int bit1;

    bit1 = eventType & 2;
    mask = bit1 != 0;
    if (eventType & 1) {
        mask |= 2;
    }
    if (eventType & 0x1C) {
        mask |= 4;
    }
    if (eventType & 0x20) {
        mask |= 8;
    }
    return mask;
}

