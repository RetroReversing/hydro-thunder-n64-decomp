#include "common.h"

void *func_801F04E4(void);
s32 pruneSaveEntries(u16);

s32 func_801F049C(void) {
    u16 *p;

    do {
        p = func_801F04E4();
        if (p == NULL) {
            return 1;
        }
        p[1] = p[1] | 1;
    } while (pruneSaveEntries(p[0]) != 0);
    return 0;
}
