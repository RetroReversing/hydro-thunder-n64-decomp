#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 getEntryPtr(s32);
s32 getEntryField14(void *);
void *osAfterPreNMI(void);
s32 findSaveEntry(s32);
void pushEntryRecord(void *);
s32 func_801F079C(void *);
s32 findEntryIndexByName(void *);
void copyEntryRecord(u8 *, s32);
s32 readEntryBlock(void *, s32);
extern s32 loadGuardPendingA;
extern s32 loadGuardPendingB;
extern s32 D_8027B550;
extern s32 D_8027B554;

/* Walks the entry table for one slot and deletes unprotected entries; returns 0 if the table can't be read or the scan is cancelled. */ s32 pruneSaveEntries(s32 slot) {
    u8 sp10[8];
    s32 sp20[4];
    s32 entryCount;
    s32 temp_v0;
    s32 entryId;
    s32 index;
    u8 entryType;
    u8 *table;
    u8 *entry;

    table = osAfterPreNMI();
    temp_v0 = getEntryPtr(slot);
    copyEntryRecord(sp10, temp_v0);
    entryCount = getEntryField14((void *) temp_v0);
    if (readEntryBlock(table, temp_v0) == 0) {
        return 0;
    }
    entry = table;
    index = 0;
    if (entryCount > 0) {
        do {
            if (loadGuardPendingA != 0) {
                loadGuardPendingB = 1;
                return 0;
            }
            entryType = entry[0];
            if ((entryType != 0) && ((D_8027B550 == 0) || (((entryType == 0x54) | (entryType == 0x4D)) == 0)) && ((D_8027B554 == 0) || (sp10[0] != 0x47) || (entryType != sp10[0]) || (*(s32 *)(entry + 0xC) != 0xA8)) && (func_801F079C(entry) == 0)) {
                entryId = findEntryIndexByName(entry);
                if ((entryId != -1) && (findSaveEntry(entryId) == 0)) {
                    pushEntryRecord(entry);
                }
            }
            index += 1;
            entry += 0x10;
        } while (index < entryCount);
    }
    return 1;
}

