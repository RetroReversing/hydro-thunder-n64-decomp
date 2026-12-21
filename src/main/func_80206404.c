#include "common.h"

extern s32 D_8025DF90;
extern s32 D_8025DF94;

s32 func_80206404(s32 arg0) {
    s32 *p;
    s32 off;
    s32 sum;
    s32 v;

    sum = 0;
    if (D_8025DF90 != 0) {
        p = &D_8025DF90;
        off = 0;
        v = *p;
        do {
            p += 2;
            if (arg0 & v) {
                sum |= *(s32 *)((u8 *)&D_8025DF94 + off);
            }
            v = *p;
            off += 8;
        } while (v != 0);
    }
    return sum;
}
