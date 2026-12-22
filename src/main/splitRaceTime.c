#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* Splits a race time in seconds into minutes, seconds and hundredths for display; each part is written to its out pointer. */ void splitRaceTime(f32 seconds, s32 *outMinutes, s32 *outSeconds, s32 *outHundredths) {
    s32 centiseconds;
    s32 part;

    centiseconds = (s32) (seconds * 100.0f);
    part = centiseconds / 6000;
    *outMinutes = part;
    if (part != 0) {
        centiseconds = centiseconds % 6000;
    }
    part = centiseconds / 100;
    *outSeconds = part;
    if (part != 0) {
        centiseconds = centiseconds % 100;
    }
    *outHundredths = centiseconds;
}
