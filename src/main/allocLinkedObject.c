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

u32 queryWorkHeapFreeAlt();                                /* extern */
s32 getHeapMark();                                /* extern */
M2C_UNK restoreHeapMark(s32);                         /* extern */
void **allocZeroed(M2C_UNK);                      /* extern */
void *allocSmallObject();                              /* extern */

/* Allocates a 0x50-byte object and a 0x64-byte pointer table that links back to it; restores the heap mark if the table does not fit. */ void **allocLinkedObject(void) {
    s32 heapMark;
    void **table;
    void *object;

    heapMark = getHeapMark();
    object = allocSmallObject();
    if (object != NULL) {
        if (queryWorkHeapFreeAlt() >= 0x64U) {
            table = allocZeroed(0x64);
            *table = object;
            M2C_FIELD(object, void ***, 0xC) = table;
            return table;
        }
        restoreHeapMark(heapMark);
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return NULL;
    }
    return NULL;
}

