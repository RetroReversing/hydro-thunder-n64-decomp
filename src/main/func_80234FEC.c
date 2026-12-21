#include "common.h"

/* identical to func_8002E63C in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800984CC in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009846C (matched), with its names changed by decompdecomp */
extern u16 D_8028A088[];
extern s32 *D_8028A08C;
extern volatile s32 gCountedEntryCount;
extern s32 gCountedEntries;
extern s32 func_802351FC(s32, s32);
extern s32 binarySearchRecords(s32, s32, s32, s32, s32 (*)(s32, s32));

s32 func_80234FEC(u16 key) {
    s32 count;
    s32 *result;
    s32 value;

    count = gCountedEntryCount;
    D_8028A088[0] = key;
    result = (s32 *)binarySearchRecords((s32)(D_8028A088 - 2), (s32)&gCountedEntries, count, 8, func_802351FC);
    D_8028A08C = result;
    if (result == NULL) {
        value = 0;
    } else {
        value = *result;
    }
    return value;
}
