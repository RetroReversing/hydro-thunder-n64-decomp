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

extern s32 gPendingFlagA;
extern s32 gPendingFlagB;

/* If the sub-object's pending word has bit 0 set, clears it and marks the sub-object; otherwise raises the global pending flags. Then sets bit 0 on owner. */ void func_801BB114(s32 arg0, void *owner) {
    s32 *pendingWord;
    s32 pendingValue;
    void *subObj;

    subObj = M2C_FIELD(owner, s32 **, 0x10);
    pendingWord = M2C_FIELD(subObj, s32 **, 0x24);
    if (pendingWord != NULL) {
        pendingValue = *pendingWord;
        if (pendingValue & 1) {
            *pendingWord = pendingValue & ~1;
            M2C_FIELD(subObj, s32 *, 0) = 1;
        } else {
            gPendingFlagA = 1;
            gPendingFlagB = 1;
        }
        M2C_FIELD(owner, s32 *, 0) |= 1;
    }
}

