#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern u8 sNodeCombineTable[];

/* Looks up the combine handler for the pair of node types (offset 0x68 of each node) in sNodeCombineTable, calls it on value, and returns value. */ s32 applyNodeCombineOp(s32 value, void *nodeA, void *nodeB) {
    s32 (*fn)(s32);
    u8 *table;
    u8 *row;

    table = sNodeCombineTable;
    row = table + *(s32 *)((u8 *)nodeA + 0x68) * 0x10;
    fn = *(s32 (**)(s32))(row + *(s32 *)((u8 *)nodeB + 0x68) * 4);
    fn(value);
    return value;
}

