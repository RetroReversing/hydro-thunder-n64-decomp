#include "common.h"

extern s32 *blockListHead;

s32 func_801E9FDC(s32 arg0) {
    s32 i;
    s32 found;
    s32 ret;
    s32 *p;

    p = blockListHead;
    found = 0;
    i = 0;
    if (p != NULL) {
        do {
            if (p[0] == arg0) {
                found = 1;
            } else {
                i++;
                p = (s32 *) p[3];
            }
        } while ((p != NULL) & (found == 0));
    }
    ret = i;
    if (found == 0) {
        ret = -1;
    }
    return ret;
}
