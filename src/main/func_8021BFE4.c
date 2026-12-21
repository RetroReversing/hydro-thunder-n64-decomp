#include "common_local_source_657129997925.h"

extern u8 *gNodeList;
extern u32 gNodeCount;

s32 func_8021BFE4(s32 arg0) {
    volatile s32 pad[2];
    u8 *p;
    u32 n;
    u32 i;
    s32 count;

    p = gNodeList;
    n = gNodeCount;
    i = 0;
    count = 0;
    if (n != 0) {
        do {
            count += (arg0 == *(s32 *)(p + 0x44));
            p += 0x58;
            i++;
        } while (i < n);
    }
    return count;
}
