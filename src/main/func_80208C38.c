#include "common_local_source_657129997684.h"

void func_80208C38(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + 0x10) = arg2;
    initObjectList(arg0, 4);
    *(s32 *)((u8 *)arg0 + 0x28) = 0;
    *(s32 *)((u8 *)arg0 + 0x14) = 0;
    *(s32 *)((u8 *)arg0 + 0x18) = arg1;
    func_80213C40((u8 *)arg0 + 0x2C);
    *(f32 *)((u8 *)arg0 + 0x34) = -1.0f;
}
