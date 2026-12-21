#include "common_local_source_657129996361.h"

extern s32 func_80232A44(void);

void func_801AD168(s32 *arg0) {
    s32 *temp_s0;

    temp_s0 = *(s32 **)((s8 *)arg0 + 0x43C);
    if (temp_s0 != NULL) {
        temp_s0[0] = 0;
        temp_s0[1] = 0;
        temp_s0[0x14] = 0;
        temp_s0[0x15] = func_80232A44();
        temp_s0[0x16] = 0;
    }
}
