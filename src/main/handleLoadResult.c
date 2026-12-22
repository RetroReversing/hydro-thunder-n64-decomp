#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 requestIndex;
void setRequestIndex(s32);
void setGameState(s32);

/* Handles a load result code by queuing the matching request index from params and setting the next game state; unknown codes spin forever. */ void handleLoadResult(s32 result, s32 *params) {
    s32 value;

    switch (result) {
    case 1:
        setRequestIndex(params[1]);
        if (requestIndex == -1) {
            for (;;) {
            }
        }
        goto tail;
    case 2:
        value = params[2];
        goto call;
    case 3:
        value = params[3];
        goto call;
    case 4:
        value = params[4];
        goto call;
    case 5:
        value = params[5];
        goto call;
    case 6:
        value = params[6];
        goto call;
    case 7:
        value = params[7];
        goto call;
    case 10:
        setRequestIndex(params[10]);
        if (requestIndex == -1) {
            for (;;) {
            }
        }
        goto tail;
    case 11:
        setRequestIndex(params[11]);
        if (requestIndex == -1) {
            for (;;) {
            }
        }
        goto tail;
    case 14:
        value = params[14];
        goto call;
    default:
        goto dflt;
    }
call:
    setRequestIndex(value);
tail:
    setGameState(0);
    goto end;
dflt:
    for (;;) {
    }
end:
    return;
}

