#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
typedef struct {
    s32 w0;
    s32 w1;
} Pair;

typedef struct {
    s32 f0;
    Pair *f4;
    Pair *f8;
} Obj;

s32 pointInConvexPolygon(s32, s32 *, f32, f32);
void *predictPosition2D(void *arg0, void *arg1);

/* Tests whether the point (px, py) lies inside the four-vertex quad built from
 * the node's two edge endpoints. */
s32 nodeContainsPoint(Obj *node, f32 px, f32 py) {
    Pair quad[4];
    Pair midA;
    Pair midB;

    quad[0] = *node->f4;
    predictPosition2D(&midA, node->f4);
    quad[1] = midA;
    predictPosition2D(&midB, node->f8);
    quad[2] = midB;
    quad[3] = *node->f8;
    return pointInConvexPolygon(4, (s32 *)quad, px, py) != 0;
}
