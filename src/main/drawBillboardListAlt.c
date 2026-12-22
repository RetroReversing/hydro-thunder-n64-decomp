#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to drawBillboardList (matched), with its names changed by decompdecomp */
s32 firstListNode(void *);
s32 nextListNode(void *, s32);
void func_801F1F58(s32, void *);
void func_801F23F8(s32, s32, s32, s32, s32);
void matrixPop(void);
extern s32 gMenuResult;

/* Same as drawBillboardList: draws every billboard node in the object's list unless the menu result is 2 or higher. */ void drawBillboardListAlt(void *object) {
    s32 transform;
    s32 node;

    transform = *(s32 *)((u8 *)object + 8);
    if (gMenuResult < 2) {
        node = firstListNode((u8 *)object + 0xC);
        if (node != 0) {
            do {
                func_801F1F58(node, object);
                func_801F23F8(3, transform + 0xC, node, 0, 0);
                matrixPop();
                node = nextListNode((u8 *)object + 0xC, node);
            } while (node != 0);
        }
    }
}
