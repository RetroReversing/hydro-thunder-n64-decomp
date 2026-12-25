typedef struct {
    s32 x;
    s32 y;
} Point;
typedef struct {
    u8 pad[0x14];
} Node;
s32 nodeContainsPoint(Node *node, s32 px, s32 py);
s32 findPointNode(void **outNode, void *point, void *node, u32 depth);
s32 searchSurfaceTree(void **hitOut, void *query, void *node, u32 depth);
extern u32 boundsLinkFlag;
extern Node *boundsLinkOwner;

s32 findBoundsNodeAt(Node **arg0, Point *arg1, Node *arg2) {
    void *hit;
    u32 i;

    if (boundsLinkOwner == 0) {
        return 0;
    }
    if (arg2 != 0) {
        if (nodeContainsPoint(arg2, arg1->x, arg1->y) != 0) {
            *arg0 = arg2;
            return 1;
        }
        if (findPointNode(&hit, arg1, arg2, 0) != 0 || searchSurfaceTree(&hit, arg1, arg2, 0) != 0) {
            *arg0 = hit;
            return 1;
        }
    }
    for (i = 0; i < boundsLinkFlag; i++) {
        if (nodeContainsPoint(&boundsLinkOwner[i], arg1->x, arg1->y) != 0) {
            *arg0 = &boundsLinkOwner[i];
            return 1;
        }
    }
    return 0;
}
