#include "common.h"

extern s32 D_8027B460;
extern s32 gSineIndex;

s32 func_801E8F54(void) {
    if (D_8027B460 == 0) {
        return (u32)(gSineIndex & 5) < 3U;
    }
    return 1;
}
