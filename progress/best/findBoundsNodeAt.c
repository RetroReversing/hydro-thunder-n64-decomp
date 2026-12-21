s32 nodeContainsPoint(s32, s32, s32);
s32 findPointNode(s32 *, void *, s32, s32);
s32 searchSurfaceTree(s32 *, void *, s32, s32);
extern u32 boundsLinkFlag;
extern s32 boundsLinkOwner;

s32 findBoundsNodeAt(s32 *arg0, void *arg1, s32 arg2) {
    s32 sp10[4];
    u32 i;
    s32 off;

    if (boundsLinkOwner == 0) {
        return 0;
    }
    if (arg2 != 0) {
        if (nodeContainsPoint(arg2, ((s32 *) arg1)[0], ((s32 *) arg1)[1]) != 0) {
            *arg0 = arg2;
            return 1;
        }
        if (findPointNode(sp10, arg1, arg2, 0) != 0 || searchSurfaceTree(sp10, arg1, arg2, 0) != 0) {
            *arg0 = sp10[0];
            return 1;
        }
    }
    if (boundsLinkFlag == 0) {
        return 0;
    }
    i = 0;
    off = 0;
    do {
        if (nodeContainsPoint(boundsLinkOwner + off, ((s32 *) arg1)[0], ((s32 *) arg1)[1]) != 0) {
            *arg0 = boundsLinkOwner + off;
            return 1;
        }
        i++;
        off += 0x14;
    } while (i < boundsLinkFlag);
    return 0;
}
