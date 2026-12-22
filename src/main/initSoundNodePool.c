#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_8002AE58 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800926E8 in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct N9 { struct N9 *next; struct N9 *prev; s32 pad[4]; } N9;
typedef struct S9 { u8 a; u8 b; u8 pad[0xFF6]; } S9;
extern N9 sSndNodePool[];
extern N9 *sSndNodeFreeList;
extern S9 D_80296C64[];
extern s32 sNextEntityId;

/* Clears the eight entries at D_80296C64, links the 256 nodes of sSndNodePool into a free list, and resets sNextEntityId to 0. */ void initSoundNodePool(void) {
    u32 i;
    s32 j;
    N9 *prev;
    N9 *cur;

    for (i = 0; i < 8; i++) {
        D_80296C64[i].a = 0;
        D_80296C64[i].b = 1;
    }
    prev = NULL;
    sSndNodeFreeList = sSndNodePool;
    j = 0;
    cur = sSndNodePool;
    for (; j < 0x100; j++) {
        sSndNodePool[j].prev = prev;
        if (prev != NULL) {
            prev->next = cur;
        }
        prev = cur;
        cur++;
    }
    prev->next = NULL;
    sNextEntityId = 0;
}

