#include "common.h"

extern s32 D_8027E4C0;

u32 func_8020758C(void) {
    u32 i = 0;
    do {
        if ((&D_8027E4C0)[i] == 0) {
            (&D_8027E4C0)[i] = 1;
            return i;
        }
        i++;
    } while (i < 10);
    return 0;
}
