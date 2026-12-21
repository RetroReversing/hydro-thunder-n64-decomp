#include "common.h"

typedef struct {
    f32 a;
    f32 b;
} Entry;

extern Entry gHighScoreTime[][10];

u32 func_801E3360(f32 arg0, s32 arg1) {
    u32 i;
    for (i = 0; i < 10; i++) {
        if (arg0 < gHighScoreTime[arg1][i].a) {
            return i;
        }
    }
    return -1;
}
