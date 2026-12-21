#include "common.h"

extern u16 *gHeapFreeList;

s32 func_802126A8(s32 a0, s32 a1, s32 sum) {
    u8 *p;
    u8 *next;
    s32 n;
    u16 flags;

    p = (u8 *)gHeapFreeList;
    if (!(*(u16 *)p & 8)) {
        do {
            n = *(s32 *)(p + 4);
            flags = *(u16 *)p;
            p += n;
            next = p + 0x10;
            if (flags & 2) {
                sum += n;
            }
            flags = *(u16 *)(p + 0x10);
            p = next;
        } while (!(flags & 8));
    }
    return sum;
}
