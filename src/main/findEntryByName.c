#include "common.h"

void *func_80201DB8(void *, u8 *);
s32 strcasecmp(u8 *, u8 *);
extern u32 osMemSize;
extern s32 gMenuResult;
extern u32 D_8027E320;
extern u8 *D_8027E324;

/* Searches the 20-byte entry table for an entry whose name matches arg0 case-insensitively, returning it or NULL. Entries marked hidden are skipped, and entries with the locked flag are skipped when the global flag is set. Inferred from the body. */ void *findEntryByName(u8 *arg0) {
    char sp10[0x10];
    u32 i;

    
    for (i = 0; i < D_8027E320; i += 1) {

            func_80201DB8(sp10, D_8027E324 + i * 0x14);
            if (strcasecmp(arg0, (u8 *)sp10) == 0) {
                if (gMenuResult >= 2 && (D_8027E324[i * 0x14 + 0xE] & 0x80)) {
                    return 0;
                }
                if ((D_8027E324[i * 0x14 + 0xE] & 0x40) && osMemSize <= 0x400000) {
                    return 0;
                }
                return D_8027E324 + i * 0x14;
            }
}
    return 0;
}
