#include "common.h"

s32 appendToPool(void *arg0, s32 arg1) {
    s32 *temp_v0;
    s32 *temp_v1;

    if (arg1 != 0) {
        temp_v1 = (s32 *)(arg1 + *(s32 *)((u8 *)arg0 + 8));
        *temp_v1 = 0;
        temp_v0 = *(s32 **)((u8 *)arg0 + 4);
        if (temp_v0 != NULL) {
            *temp_v0 = (s32)temp_v1;
        } else {
            *(s32 **)arg0 = temp_v1;
        }
        *(s32 **)((u8 *)arg0 + 4) = temp_v1;
        *(s32 *)((u8 *)arg0 + 0xC) = *(s32 *)((u8 *)arg0 + 0xC) + 1;
    }
    return arg1;
}
