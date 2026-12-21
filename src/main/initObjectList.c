#include "common.h"

void *initObjectList(void *arg0, s32 arg1) {
    s32 *p = arg0;
    p[0] = 0;
    p[1] = 0;
    p[2] = arg1;
    p[3] = 0;
    return arg0;
}
