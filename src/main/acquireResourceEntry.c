#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* adapted from similar verified C in acquireResourceEntry in TWINE (matched), with its names changed by decompdecomp */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) 0
#endif
void func_802394D8(); extern u32 sResourceTableCount; extern char sResourceTables[]; extern char sResourceTableBases[];
/* Finds the resource entry with resourceId in the 0xFFFF-terminated entryList; on first acquire it resolves the load address and calls the init hook, then bumps the refcount. Always returns 1. */ /* Finds the 0x1C-byte entry with wantedId in the 0xFFFF-terminated list; on first acquire resolves its address and runs init, then bumps its refcount. Always returns 1. */ s32 acquireResourceEntry(s32 resourceId, u16 *entryList) {
    void *sp10[3];
    u32 tableIndex = 0;
    u32 tableCount = sResourceTableCount;
    char *resEntry = (char *)entryList;
    u32 entryId;
    s32 tableOffset, idx;
    if (tableCount) {
        s32 recordOffset = 0;
        for (;;) {
            if (*(void **)(sResourceTables + recordOffset) != resEntry) { tableIndex++; recordOffset += 0xC; if (tableIndex < tableCount) continue; }
            break;
        }
    }
    entryId = *(u16 *)resEntry;
    if ((u16)entryId != 0xFFFF) {
        resourceId &= 0xFFFF; tableOffset = tableIndex * 12;
        do {
            if (entryId == resourceId) {
                if (*(u16 *)(resEntry + 2) == 0) {
                    s32 offset, base;
                    offset = *(s32 *)(resEntry + 4);
                    base = *(s32 *)(sResourceTableBases + tableOffset);
                    sp10[0] = resEntry + 0xC;
                    *(s32 *)(resEntry + 8) = offset + base;
                    func_802394D8(&sp10, resEntry + 8, tableIndex, entryId);
                }
                (*(u16 *)(resEntry + 2))++;
                break;
            }
            resEntry += 0x1C;
            entryId = *(u16 *)resEntry;
        } while (entryId != 0xFFFF);
    }
    return 1;
}

