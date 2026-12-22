#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_8002CA9C in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009692C in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800968A4 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

extern char gBankedByteTable[];
extern char gBankedByteFallback[];

/* Stores byteValue at byteIndex within the given bank of gBankedByteTable (16 bytes per bank); bank 0xFF selects gBankedByteFallback instead. */ void func_802428C4(s32 byteIndex, s32 bankId, s8 byteValue) {
    s32 bank = (u8)bankId;
    if (bank != 0xFF) {
        char *tableBase = gBankedByteTable;
        u8 byteOffset = byteIndex;
        char *bytePtr = (char *)((bank << 4) + (s32)tableBase);
        *(bytePtr + byteOffset) = byteValue;
    } else {
        gBankedByteFallback[(u8)byteIndex] = byteValue;
    }
}

