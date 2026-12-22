#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 firstListNode(void *);
void *nextListNode(void *, void *);
void *func_801F2CC8(void *);
void sweepNodeList(void *);
extern s32 D_8027E000;
extern s32 D_8027E00C;

/* Per frame, runs each object's update callback in the first object list, then walks each group's object list: clears the toggle bit (2) on objects that have it, and recycles objects whose count reached zero. */ void updateObjectLists(void) {
    void *group;
    void *obj;
    s32 *groupListHead;

    groupListHead = &D_8027E00C;
    if (*groupListHead != 0) {
        group = (void *) firstListNode((u8 *) groupListHead - 0xC);
        if (group != 0) {
            do {
                (*(void (**)(void *))((u8 *) group + 0xBC))(group);
                group = nextListNode(&D_8027E000, group);
            } while (group != 0);
        }
        group = (void *) firstListNode(&D_8027E000);
        if (group != 0) {
            do {
                obj = (void *) firstListNode((u8 *) group + 0xC8);
                while (obj != 0) {
                    s32 objFlags = *(s32 *) obj;
                    if (objFlags & 2) {
                        *(s32 *) obj = objFlags ^ 2;
                        obj = nextListNode((u8 *) group + 0xC8, obj);
                        continue;
                    }
                    sweepNodeList(obj);
                    if (*(s32 *) ((u8 *) obj + 0x18) == 0) {
                        obj = func_801F2CC8(obj);
                    } else {
                        obj = nextListNode((u8 *) group + 0xC8, obj);
                    }
                }
                group = nextListNode(&D_8027E000, group);
            } while (group != 0);
        }
    }
}

