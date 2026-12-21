#include "common_local_source_657129996453.h"

s32 func_801B24A0(s32, void *, u32);

s32 func_801B2440(s32 arg0, void *arg1) {
    u32 temp;

    if (func_801B24A0(arg0, arg1, *(u32 *)((char *)arg1 + 0x10)) == 0) {
        return -1;
    }
    temp = *(u32 *)((char *)arg1 + 0x10) + 1;
    *(u32 *)((char *)arg1 + 0x10) = temp;
    if (temp < *(u16 *)*(void **)arg1) {
        return 2;
    }
    *(u32 *)((char *)arg1 + 0x10) = 1;
    return 1;
}
