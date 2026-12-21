#include "common_local_source_657129997749.h"

s32 func_8020C9A4(s32, s32, s32);

void func_8020CA00(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a1;
    s32 temp_a2;

    temp_a2 = arg2 == 0;
    temp_a1 = arg1 < 1;
    temp_a2 = temp_a2 | temp_a1;
    if (temp_a2 != 0) {
        func_8020C9A4(arg0, temp_a1, temp_a2);
    }
}
