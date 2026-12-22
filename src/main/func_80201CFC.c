#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 gEntryTable;

/* Returns the index of entry within gEntryTable, where each entry is 20 bytes. */ u32 func_80201CFC(u32 entry) {
    return ((u32) entry - (u32) gEntryTable) / 20;
}
