#include "common.h"

void func_801EC948(u8 *arg0, s32 *arg1, s32 *arg2) {
    u8 *temp_v1;

    temp_v1 = *(u8 **)(arg0 + 4);
    *arg1 = (temp_v1[0] << 8) | temp_v1[1];
    temp_v1 += 2;
    *arg2 = (temp_v1[0] << 8) | temp_v1[1];
}
