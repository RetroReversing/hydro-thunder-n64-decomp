#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
typedef struct {
    f32 a;
    f32 b;
} Entry;

extern Entry gHighScoreTime[][10];

/* Returns the index of the first high score slot for trackIndex whose time is greater than time, or -1 if the time does not make the table. */ u32 func_801E3360(f32 time, s32 trackIndex) {
    u32 slot;
    for (slot = 0; slot < 10; slot++) {
        if (time < gHighScoreTime[trackIndex][slot].a) {
            return slot;
        }
    }
    return -1;
}

