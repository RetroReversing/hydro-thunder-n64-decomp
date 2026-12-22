#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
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
extern s8 gClipLookupTable;
extern u8 gClipFallbackTable[];

/* Fills the clip lookup table (8 rows of 16 bytes) and the 32-byte fallback table with 0xFF. */
void initClipTables(void) {
    char *row;
    char *cell;
    u32 rowIndex;
    u32 fallbackIndex;
    int __repair_constant;

    rowIndex = 0;
    __repair_constant = 0xFF;
    row = &gClipLookupTable;
    do {
        cell = row;
do {
        *(s8 *)cell = __repair_constant;
        cell += 1;
        } while ((u32) cell < (u32) (row + 0x10));
        rowIndex += 1;
        row += 0x10;
    } while (rowIndex < 8U);
    fallbackIndex = 0;
    do {
        *(gClipFallbackTable + fallbackIndex) = 0xFF;/*__repair_loop_weight*/do {
        fallbackIndex += 1;} while (0);
    } while (fallbackIndex < 0x20U);
}
