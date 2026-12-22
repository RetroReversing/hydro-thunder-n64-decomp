#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 getEntryField14(void *);
M2C_UNK copyEntryRecord(void *, void *);
s32 getEntryField10(void *);
s32 getEntryField24(void *);

/* Copies the entry record at src into dst, then stores the three derived fields (+0xC, +0x10, +0x14) in dst. */
void func_80201D58(void *src, void *dst) {
    copyEntryRecord(dst, src);
    M2C_FIELD(dst, s32 *, 0xC) = getEntryField10(src);
    M2C_FIELD(dst, s32 *, 0x10) = getEntryField24(src);
    M2C_FIELD(dst, s32 *, 0x14) = getEntryField14(src);
}
