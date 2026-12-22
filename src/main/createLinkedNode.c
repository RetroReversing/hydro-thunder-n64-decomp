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

M2C_UNK initObjectList(void *, M2C_UNK);             /* extern */
M2C_UNK appendToPool(s32, void *);                 /* extern */
void *popListHead(M2C_UNK *);                     /* extern */
extern M2C_UNK D_8027E010;

/* Allocates a node from the pool, links it into parentGroup's list and the object's (+0x9C) list, stores object and parent in it, and initializes its 0x38-byte object list at +0xC. Returns the node. */ s32 createLinkedNode(s32 parentGroup, void *object) {
    void *node;

    node = popListHead(&D_8027E010);
    appendToPool(parentGroup + 0xC8, node);
    appendToPool(M2C_FIELD(object, s32 *, 0x9C) + 0xD4, node);
    M2C_FIELD(node, s32 *, 0) = 0;
    M2C_FIELD(node, M2C_UNK **, 4) = object;
    M2C_FIELD(node, s32 *, 8) = parentGroup;
    initObjectList(node + 0xC, 0x38);
    return (s32) node;
}

