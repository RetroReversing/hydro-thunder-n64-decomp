#include "common.h"

extern f32 gHighScoreTime;

f32 func_801E348C(s32 arg0) {
    return *(&gHighScoreTime + arg0 * 0x14);
}
