#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 firstListNode(void *);
void *nextListNode(void *, void *);
void renderViewportNode(s32, s32);

/* Renders every node in the draw list at +0xC0 of the viewport's +0x9C sub-struct. The viewport address is masked first to clear its high bits. */
void renderViewportList(s32 viewport) {
    void *list;
    void *node;

    viewport = viewport & 0x9FFFFFFF;
    list = (u8 *)(*(s32 *)((u8 *)viewport + 0x9C)) + 0xC0;
    node = (void *)firstListNode(list);
    if (node != NULL) {
        do {
            renderViewportNode(*(s32 *)(*(s32 *)((u8 *)node + 0xC) + 0x18), viewport);
            node = nextListNode(list, node);
        } while (node != NULL);
    }
}

