#include "common.h"

extern s32 D_8027B460;
extern s32 gSineIndex;

s32 func_801E8F7C(void) {
    if (D_8027B460 == 0) {
        return gSineIndex & 4;
    }
    return 1;
}
