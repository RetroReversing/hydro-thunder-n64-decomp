#include "common.h"

extern f32 randomFloat01(void);

s32 func_80232B58(f32 arg0) {
    if (randomFloat01() < arg0) {
        return 1;
    }
    return 0;
}
