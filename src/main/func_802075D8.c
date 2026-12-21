#include "common.h"

extern u32 D_8027E490;
extern u32 D_8027E498[];

void func_802075D8(s32 arg0, s32 arg1) {
    int temp_a1_index;
    u32 temp_v0;
    u32 limit;

    temp_a1_index = 0;
    temp_a1_index += arg1;
    temp_v0 = D_8027E498[temp_a1_index];
    limit = D_8027E490;
    temp_v0 = temp_v0 + arg0;
    D_8027E498[temp_a1_index] = temp_v0;
    do { if (limit < temp_v0) {
        D_8027E498[temp_a1_index] = limit;
    } } while (0);
}
