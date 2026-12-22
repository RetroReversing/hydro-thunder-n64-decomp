#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern f32 randomFloat01(void);

/* Returns 1 with probability chance (0.0 to 1.0), otherwise 0. */ s32 func_80232B58(f32 chance) {
    if (randomFloat01() < chance) {
        return 1;
    }
    return 0;
}
