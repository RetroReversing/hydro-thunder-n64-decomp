s32 firstListNode(void *);
s32 nextListNode(s32, void *);
void appendToPool(s32 *, void *);
void unlinkObjectFromList(s32, void *);
s32 unlinkNodeAndAdvance(void *, s32);
extern s32 D_8027E010;
extern s32 D_8027E020;

s32 func_801F2CC8(u8 *arg0) {
    s32 node;
    s32 cur;
    s32 next;
    s32 list;

    node = firstListNode(arg0 + 0xC);
    while (node != 0) {
        cur = unlinkNodeAndAdvance(arg0, node);
        appendToPool(&D_8027E020, (void *) node);
        node = cur;
    }
    list = *(s32 *) (arg0 + 8) + 0xC8;
    next = nextListNode(list, arg0);
    unlinkObjectFromList(list, arg0);
    unlinkObjectFromList(*(s32 *) (*(u8 **) (arg0 + 4) + 0x9C) + 0xD4, arg0);
    appendToPool(&D_8027E010, arg0);
    return next;
}
