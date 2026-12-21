#include "common_local_source_657129998207.h"

extern u8 D_80264E00[];

s32 applyNodeCombineOp(s32 arg0, void *arg1, void *arg2) {
    s32 (*fn)(s32);
    u8 *base;
    u8 *row;

    base = D_80264E00;
    row = base + *(s32 *)((u8 *)arg1 + 0x68) * 0x10;
    fn = *(s32 (**)(s32))(row + *(s32 *)((u8 *)arg2 + 0x68) * 4);
    fn(arg0);
    return arg0;
}
