#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void *nextListNode(void *, void *);
extern u32 gObjectList;

/* Walks gObjectList and sets each active object's lean state at +0x108 from its lean value at +0x4C: 2 for hard lean left, 1 for near centre, 0 otherwise. Objects without the active flag (0x1000 in +0x58) get state 0. */ void updateLeanStates(void) {
    u8 *obj;
    f32 lean;

    obj = NULL;
    for (;;) {
        obj = nextListNode(&gObjectList, obj);
        if (obj == NULL) {
            break;
        }
        if (!(*(s32 *)(obj + 0x58) & 0x1000)) {
            *(s32 *)(obj + 0x108) = 0;
            continue;
        }
        lean = *(f32 *)(obj + 0x4C);
        if (lean < -0.75f) {
            *(s32 *)(obj + 0x108) = 2;
        } else if (!(lean > -0.1f)) {
            *(s32 *)(obj + 0x108) = 0;
        } else if (lean < 0.1f) {
            *(s32 *)(obj + 0x108) = 1;
        } else {
            *(s32 *)(obj + 0x108) = 0;
        }
    }
}
