#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void *allocFreeBlock(s32);                           /* extern */
extern void *blockListHead;

typedef struct {
    s32 start;
    s32 size;
    char pad8[0x4];
    void *next;
} AllocNode;
typedef struct {
    s32 magic;
    s32 tag;
} AllocTrailer;

/* Allocates a node of size bytes (rounded up to 8) from the free pool, links it at the head of blockListHead, and stamps its trailer with a magic value and tag. Returns the node's start. */
s32 allocLinkedBlock(s32 size, s32 tag) {
    void *prevHead;
    void *node;
    void *trailer;
    s32 add_8;

    node = allocFreeBlock((size + 0xF) & ~7);
    prevHead = blockListHead;
    blockListHead = node;
    add_8 = 8;
    trailer = (((AllocNode *) node)->start) - add_8 + (((AllocNode *) node)->size);
    (((AllocNode *) node)->next) = prevHead;
    (((AllocTrailer *) trailer)->magic) = 0x12345678;
    (((AllocTrailer *) trailer)->tag) = tag;
    return (((AllocNode *) node)->start);
}

