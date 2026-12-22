#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern u8 *gNodeList;
extern u32 gNodeCount;

/* Counts the gNodeList entries (0x58 bytes each) whose group field at +0x44 equals group. */ s32 func_8021BFE4(s32 group) {
    volatile s32 pad[2];
    u8 *node;
    u32 nodeCount;
    u32 index;
    s32 matches;

    node = gNodeList;
    nodeCount = gNodeCount;
    index = 0;
    matches = 0;
    if (nodeCount != 0) {
        do {
            matches += (group == *(s32 *)(node + 0x44));
            node += 0x58;
            index++;
        } while (index < nodeCount);
    }
    return matches;
}

