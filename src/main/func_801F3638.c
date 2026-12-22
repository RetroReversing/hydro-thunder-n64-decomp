#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 lookupSlotValue(s32, s32);

/* Stores the node's value in outValue; if the node's flag bit 0 is set, the value is looked up by key instead. */ void func_801F3638(s32 *outValue, s32 *node, s32 key) {
    if (!(node[0] & 1)) {
        *outValue = node[4];
    } else {
        *outValue = lookupSlotValue(node[4], key);
    }
}
