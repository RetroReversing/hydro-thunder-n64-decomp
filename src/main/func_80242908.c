#include "common.h"

/* identical to func_8002CAE0 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096970 in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800968E8 (matched), with its names changed by decompdecomp */
extern u8 D_8029E3D0[];
extern u8 D_8029E350[][16];
u8 func_80242908(u8 arg0, u8 arg1) {
    u8 ret;
    if (arg1 == 0xFF) {
        ret = D_8029E3D0[arg0];
    } else {
        ret = D_8029E350[arg1][arg0];
    }
    return ret;
}
