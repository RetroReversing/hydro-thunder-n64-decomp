#include "common.h"

extern u32 gEntryListStart;
extern u32 gEntryListEnd;

u16 *func_801F06A4(s32 arg0) {
    u16 *var_v1;

    var_v1 = (u16 *) gEntryListStart;
    while (var_v1 < (u16 *) gEntryListEnd) {
        if (*var_v1 == arg0) {
            return var_v1;
        }
        var_v1 += 4;
    }
    return NULL;
}
