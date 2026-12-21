#include "common_local_source_657129996360.h"

extern void func_801AD168(void *);
extern void func_801AD584(s32, s32);
extern s32 allocZeroed(s32);

void func_801AD108(void *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = allocZeroed(0x5C);
    if (temp_v0 != 0) {
        func_801AD584(temp_v0 + 0xC, arg1);
        *(s32 *)((u8 *)arg0 + 0x43C) = temp_v0;
        func_801AD168(arg0);
    }
}
