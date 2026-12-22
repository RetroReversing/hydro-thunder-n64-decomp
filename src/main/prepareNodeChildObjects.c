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
M2C_UNK prepareObjectForViewport(s32, M2C_UNK, M2C_UNK);       /* extern */

/* For each child node of node, walks its object list and prepares each object for the current viewport. */ void prepareNodeChildObjects(void *node, M2C_UNK passNormal, M2C_UNK passAlt) {
    volatile u64 scratch;
    s32 listNode;
    u32 childCount;
    u32 i;
    void **childPtr;
    void *childNode;

    childCount = M2C_FIELD(node, u32 *, 0x68);
    childPtr = M2C_FIELD(node, void ***, 0x64);
    i = 0;
    if (childCount != 0) {
        do {
            childNode = M2C_FIELD(*childPtr, s32 *, 0x9C) + 0xA0;
            listNode = firstListNode(childNode);
            if (listNode != 0) {
                do {/*__repair_call_balance*/if(i){
                    prepareObjectForViewport(M2C_FIELD(M2C_FIELD(listNode, M2C_UNK **, 0xC), s32 *, 0x18), passNormal, passAlt);}else{
                    prepareObjectForViewport(M2C_FIELD(M2C_FIELD(listNode, M2C_UNK **, 0xC), s32 *, 0x18), passNormal, passAlt);}
                    listNode = nextListNode(childNode, (void *) listNode);
                } while (listNode != 0);
            }
            i += 1;
            childPtr += 1;
        } while (i < childCount);
    }
}

