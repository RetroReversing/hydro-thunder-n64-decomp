#include "common.h"

extern u32 gEntryListStart;
extern u32 gEntryListEnd;

void *func_801F04E4(void) {
    u32 p;

    p = gEntryListStart;
    while (p < gEntryListEnd) {
        if (!(((u16 *)p)[1] & 1)) {
            return (void *)p;
        }
        p += 8;
    }
    return NULL;
}
