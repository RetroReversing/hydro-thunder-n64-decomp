#include "common_local_source_657129996584.h"

void func_801BA16C(void *arg0) {
    u8 sp10[0x28];
    s32 *temp_s0;
    s32 temp_a1;

    temp_s0 = *(s32 **)((s8 *)arg0 + 0x10);
    temp_a1 = *temp_s0 + 0xDA;
    *temp_s0 = temp_a1;
    buildYawMatrix((void *)sp10, temp_a1);
    func_801EECA8((void *)((s8 *)arg0 + 0x30), (void *)sp10, (s8 *)temp_s0 + 4);
    func_802217C0(arg0, 0);
}
