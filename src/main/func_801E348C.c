#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern f32 gHighScoreTime;

/* Returns the time field of the high score record at index; records are 0x14 bytes apart. */ f32 func_801E348C(s32 index) {
    return *(&gHighScoreTime + index * 0x14);
}
