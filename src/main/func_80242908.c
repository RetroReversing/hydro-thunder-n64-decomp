#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_8002CAE0 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096970 in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800968E8 (matched), with its names changed by decompdecomp */
extern u8 gBankedByteFallback[];
extern u8 gBankedByteTable[][16];
/* Returns byte index from the given bank table, or from the fallback table when bank is 0xFF. */ u8 func_80242908(u8 index, u8 bank) {
    u8 value;
    if (bank == 0xFF) {
        value = gBankedByteFallback[index];
    } else {
        value = gBankedByteTable[bank][index];
    }
    return value;
}

