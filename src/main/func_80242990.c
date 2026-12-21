#include "common.h"

/* identical to func_8002CAE0 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096970 in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800968E8 (matched), with its names changed by decompdecomp */
extern u8 D_802A3830[];
extern u8 D_802A37B0[][16];
u8 func_80242990(u8 arg0, u8 arg1) {
    u8 ret;
    if (arg1 == 0xFF) {
        ret = D_802A3830[arg0];
    } else {
        ret = D_802A37B0[arg1][arg0];
    }
    return ret;
}
