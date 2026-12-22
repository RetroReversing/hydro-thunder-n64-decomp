#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 firstListNode(void *); /* matched callee */
void *nextListNode(void *, void *);                /* extern */
M2C_UNK prepareObjectForViewport(void *, M2C_UNK, M2C_UNK);    /* extern */
extern s32 sEffectTrackCell;
extern void *gCurrentChild;

/* For each child of owner, marks the child's nodes whose flags match flagMask (and that are drawable or child is flagged) for the viewport via prepareObjectForViewport. */ void markVisibleChildNodes(void *owner, s32 flagMask) {
    s32 *flagsPtr;
    s32 flags;
    s32 node;
    u32 childCount;
    u32 childIndex;
    void **childPtr;
    void *nodeObj;
    void *child;
    void *childList;

    if (sEffectTrackCell != 0) {
        childCount = M2C_FIELD(owner, u32 *, 0x68);
        childPtr = M2C_FIELD(owner, void ***, 0x64);
        childIndex = 0;
        if (childCount > childIndex) {
            do {
                child = *childPtr;
                gCurrentChild = child;
                if (sEffectTrackCell != 0) {
                    childList = M2C_FIELD(child, s32 *, 0x9C) + 0xA0;
                    node = firstListNode(childList);
                    if (node != 0) {
                        do {
                            nodeObj = M2C_FIELD(M2C_FIELD(node, M2C_UNK **, 0xC), M2C_UNK **, 0x18);
                            flagsPtr = M2C_FIELD(nodeObj, s32 **, 0xC);
                            if (flagsPtr != NULL) {
                                flags = *flagsPtr;
                                if ((flags & flagMask) && ((flags & 0x80000) || (M2C_FIELD(child, s32 *, 0x40) & 2))) {
                                    prepareObjectForViewport(nodeObj, 1, 1);
                                }
                            }
                            node = nextListNode(childList, (void *) node);
                        } while (node != 0);
                    }
                }
                childIndex += 1;
                childPtr += 1;
            } while (childIndex < childCount);
        }
        gCurrentChild = NULL;
    }
}

