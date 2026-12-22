#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 clearHullContacts(void);
extern void initFixedNode(void *, f32, f32, f32);
extern s32 gHullNodeBow;
extern s32 gHullNodeStern;
extern s32 gHullNodeRight;
extern s32 gHullNodeLeft;
extern f32 gHullRadius;
extern f32 gHullScale;

/* Resets the hull: sets gHullRadius from gHullScale, places the four hull
 * nodes (bow and stern 65 units out, right and left 30 out) and clears contacts. */
s32 initHullNodes(void) {
    gHullRadius = gHullScale * 128.0f;
    initFixedNode(&gHullNodeBow, 0.0f, 0.0f, 65.0f);
    initFixedNode(&gHullNodeStern, 0.0f, 0.0f, -65.0f);
    initFixedNode(&gHullNodeRight, 30.0f, 0.0f, 0.0f);
    initFixedNode(&gHullNodeLeft, -30.0f, 0.0f, 0.0f);
    clearHullContacts();
    return 1;
}
