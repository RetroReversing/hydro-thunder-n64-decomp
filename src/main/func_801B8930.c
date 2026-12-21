#include "common.h"

extern char D_80268F80[];

typedef struct { char s[12]; } S12;

s32 func_801B8930(void) {
    s32 pad[4];
    S12 sp10;

    sp10 = *(S12 *)D_80268F80;
    return 0;
}
