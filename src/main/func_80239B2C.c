#include "common.h"

/* identical to func_800370CC in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CE0C in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern s32 sSlotTimeScale[];

s32 func_80239B2C(u8 *arg0) {
    s32 *tbl = sSlotTimeScale;
    u8 i = arg0[0x4B];
    s32 *p;

    if (i != 0xFF) {
        p = &tbl[i];
    } else {
        p = &tbl[8];
    }
    return *p;
}
