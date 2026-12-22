#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 boundsLinkFlag;
extern s32 boundsLinkOwner;
extern s32 boundsLinkNode;
extern s32 boundsLinkingEnabled;
void *func_801F4DAC(void);
void layoutBoundsNode(void *);

typedef struct Obj {
    s32 w0;
    f32 *m4;
    f32 *m8;
    void *m0C;
    void *m10;
} Obj;

/* When enabled, allocates a node, copies the five bounds floats into it and the owner, and links the node to the owner; then records the enable flag, owner and node in the globals. */ void linkBoundsNode(Obj *owner, s32 enable, f32 *bounds) {
    Obj *node;

    if (owner != NULL) {
        if (enable != 0) {
            node = (Obj *) func_801F4DAC();
            if (boundsLinkingEnabled != 0) {
                if (bounds != NULL) {
                    node->m4[0] = bounds[0];
                    node->m4[1] = bounds[1];
                    node->m4[2] = bounds[2];
                    node->m4[3] = bounds[3];
                    node->m4[4] = bounds[4];
                    owner->m8[0] = bounds[0];
                    owner->m8[1] = bounds[1];
                    owner->m8[2] = bounds[2];
                    owner->m8[3] = bounds[3];
                    owner->m8[4] = bounds[4];
                }
            }
            layoutBoundsNode(node);
            if (boundsLinkingEnabled != 0) {
                node->m10 = owner;
                owner->m0C = node;
            }
            boundsLinkFlag = enable;
            do { boundsLinkOwner = (s32) owner; } while (0);
            boundsLinkNode = (s32) node;
        }
    }
}

