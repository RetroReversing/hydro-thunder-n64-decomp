#include "common.h"

extern s32 *D_8025687C;

void func_801B828C(s32 arg0, s32 arg1, s32 arg2) {
    s32 *p;
    s32 v;
    s32 t;

    p = D_8025687C;
    if (p == NULL) {
        return;
    }
    if (arg2 != 0) {
        v = *p | 2;
    } else {
        t = *p;
        if (!(t & 2)) {
            return;
        }
        v = t ^ 2;
    }
    *p = v;
}
