#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 *blockListHead;

/* Walks blockListHead and returns the position of the node whose first word equals key, or -1 if none. */ s32 func_801E9FDC(s32 key) {
    s32 index;
    s32 isFound;
    s32 result;
    s32 *node;

    node = blockListHead;
    isFound = 0;
    index = 0;
    if (node != NULL) {
        do {
            if (node[0] == key) {
                isFound = 1;
            } else {
                index++;
                node = (s32 *) node[3];
            }
        } while ((node != NULL) & (isFound == 0));
    }
    result = index;
    if (isFound == 0) {
        result = -1;
    }
    return result;
}

