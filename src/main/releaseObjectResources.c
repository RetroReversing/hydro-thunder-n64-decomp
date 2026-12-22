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

M2C_UNK releaseThreeRecordLinks(s32);                         /* extern */
M2C_UNK unlinkObjectFromList(M2C_UNK *, void *);           /* extern */
M2C_UNK releaseCellLinkList(void *);                      /* extern */
M2C_UNK func_8021BF0C();                            /* extern */
M2C_UNK releaseHullObject(s32);                         /* extern */
extern M2C_UNK gAudioObjectList;

/* Frees the object's two owned resources and its sub-block, unlinks it from the global list, and sets the released flag (0x8000). */ void releaseObjectResources(void *object) {
    s32 resourceA;
    s32 resourceB;

    func_8021BF0C();
    resourceA = M2C_FIELD(object, s32 *, 0x18);
    if (resourceA != 0) {
        releaseHullObject(resourceA);
    }
    resourceB = M2C_FIELD(object, s32 *, 0x20);
    if (resourceB != 0) {
        releaseThreeRecordLinks(resourceB);
    }
    releaseCellLinkList(object + 0x68);
    unlinkObjectFromList(&gAudioObjectList, object);
    M2C_FIELD(object, s32 *, 0) = (s32) (M2C_FIELD(object, s32 *, 0) | 0x8000);
}

