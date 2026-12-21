#include "common.h"

extern s32 D_8027B460;
extern s32 gSineIndex;

s32 func_801E8FA0(void) {
    if (D_8027B460 == 0) {
        return gSineIndex & 8;
    }
    return 1;
}
