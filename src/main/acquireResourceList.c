#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* Registers the resource id's key in the table, then acquires each entry of the list up to the 0xFFFF terminator. */
void acquireResourceList(u16 *entries, s32 resourceId, s32 table) {
    u16 entry;

    if (keyTableRegister(table, resolveAddress(resourceId)) & 0xFF) {
        entry = *entries;
        if ((entry & 0xFFFF) != 0xFFFF) {
            do {
                entries++;
                acquireResourceEntry(entry, table);
                entry = *entries;
            } while (entry != 0xFFFF);
        }
    }
}
