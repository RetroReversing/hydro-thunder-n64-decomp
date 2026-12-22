#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80028564 in All Star Baseball 99 (matched), with its names changed by decompdecomp */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

/* Copies a 36-byte snapshot block: two 16-byte rows, then one trailing word. */ void copySnapshotBlock(s32 *dst, s32 *src) {
    s32 __repair_store_0;
    s32 __repair_store_1;
    s32 __repair_store_2;
    s32 __repair_store_3;
    char *srcPtr;
    char *dstPtr;
    s32 srcRowsEnd;

    dstPtr = dst;
    srcPtr = src;
    srcRowsEnd = srcPtr + 0x20;
    __repair_rows: {
        __repair_store_0 = M2C_FIELD(srcPtr, s32 *, 0);
        __repair_store_1 = (s32) M2C_FIELD(srcPtr, s32 *, 4);
        __repair_store_2 = (s32) M2C_FIELD(srcPtr, s32 *, 8);
        __repair_store_3 = (s32) M2C_FIELD(srcPtr, s32 *, 0xC);
        M2C_FIELD(dstPtr, s32 *, 0) = __repair_store_0;
        M2C_FIELD(dstPtr, s32 *, 4) = __repair_store_1;
        M2C_FIELD(dstPtr, s32 *, 8) = __repair_store_2;
        M2C_FIELD(dstPtr, s32 *, 0xC) = __repair_store_3;
        srcPtr += 0x10;
        dstPtr += 0x10;
    }
if (srcPtr != srcRowsEnd) goto __repair_rows;
    *(s32 *)dstPtr = *(s32 *)srcPtr;
}

