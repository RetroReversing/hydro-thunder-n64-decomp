#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void *copyEntryRecord(void *, u8 *);
s32 strcasecmp(u8 *, u8 *);
extern u32 osMemSize;
extern s32 gMenuResult;
extern u32 gEntryCount;
extern u8 *gEntryTable;

/* Searches the 20-byte entry table for an entry whose name matches arg0 case-insensitively, returning it or NULL. Entries marked hidden are skipped, and entries with the locked flag are skipped when the global flag is set. Inferred from the body. */ void *findEntryByName(u8 *arg0) {
    char sp10[0x10];
    u32 i;

    
    for (i = 0; i < gEntryCount; i += 1) {

            copyEntryRecord(sp10, gEntryTable + i * 0x14);
            if (strcasecmp(arg0, (u8 *)sp10) == 0) {
                if (gMenuResult >= 2 && (gEntryTable[i * 0x14 + 0xE] & 0x80)) {
                    return 0;
                }
                if ((gEntryTable[i * 0x14 + 0xE] & 0x40) && osMemSize <= 0x400000) {
                    return 0;
                }
                return gEntryTable + i * 0x14;
            }
}
    return 0;
}

