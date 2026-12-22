#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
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

s32 strcasecmp(u8 *, u8 *); /* matched callee */
M2C_UNK toUpperString(u8 *);                        /* extern */
M2C_UNK strcpy(u8 *, s32);                          /* extern */
extern M2C_UNK gNamedValueTable;

extern char D_8026FB34[];
/* Looks up a named value in gNamedValueTable (16-byte records: value then name) and returns it, or 0 if the name is not found. */ s32 lookupNamedValue(s32 recordName) {
    u8 keyBuf[0x10];
    u32 byteOffset;
    u8 *entryName;

    strcpy(keyBuf, recordName);
    toUpperString(keyBuf);
    entryName = D_8026FB34;
    byteOffset = 0;
loop_1:
    if (strcasecmp(keyBuf, entryName) != 0) {
        byteOffset += 0x10;
        entryName += 0x10;
        if (byteOffset >= 0x7F0U) {
            return 0;
        }
        goto loop_1;
    }
    return *((M2C_UNK *)((s8 *)&gNamedValueTable + byteOffset));
}

