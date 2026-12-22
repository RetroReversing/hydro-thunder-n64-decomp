#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
typedef struct { char c[15]; } Str15;
extern char strDidNotFinish[];
void splitRaceTime(f32, u32 *, u32 *, u32 *);

/* Formats a race time in seconds as "MM:SS.hh" into outStr; a zero time (did not finish) copies strDidNotFinish instead. */ void formatRaceTime(f32 timeSec, char *outStr) {
    u32 minutes;
    u32 seconds;
    u32 hundredths;
    u32 tens;

    if (timeSec != 0.0f) {
        splitRaceTime(timeSec, &minutes, &seconds, &hundredths);
        if (minutes >= 100) {
            minutes = 99;
        }
        if (seconds >= 60) {
            seconds = 59;
        }
        if (hundredths >= 100) {
            hundredths = 99;
        }
        tens = minutes / 10;
        outStr[0] = tens + '0';
        minutes = minutes - tens * 10;
        outStr[1] = minutes + '0';
        outStr[2] = ':';
        tens = seconds / 10;
        outStr[3] = tens + '0';
        seconds = seconds - tens * 10;
        outStr[4] = seconds + '0';
        outStr[5] = '.';
        tens = hundredths / 10;
        outStr[6] = tens + '0';
        hundredths = hundredths - tens * 10;
        outStr[7] = hundredths + '0';
        outStr[8] = 0;
        return;
    }
    *(Str15 *)outStr = *(Str15 *)strDidNotFinish;
}

