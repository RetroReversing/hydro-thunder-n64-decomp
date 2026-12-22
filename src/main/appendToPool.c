#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* Links the node at pool base + offset onto the end of the pool's list and bumps its count; returns offset (0 means nothing to add). */ s32 appendToPool(void *pool, s32 offset) {
    s32 *tail;
    s32 *node;

    if (offset != 0) {
        node = (s32 *)(offset + *(s32 *)((u8 *)pool + 8));
        *node = 0;
        tail = *(s32 **)((u8 *)pool + 4);
        if (tail != NULL) {
            *tail = (s32)node;
        } else {
            *(s32 **)pool = node;
        }
        *(s32 **)((u8 *)pool + 4) = node;
        *(s32 *)((u8 *)pool + 0xC) = *(s32 *)((u8 *)pool + 0xC) + 1;
    }
    return offset;
}

