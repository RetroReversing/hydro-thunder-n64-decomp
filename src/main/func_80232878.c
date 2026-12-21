#include "common.h"

extern char gSineTable[];

void func_80232878(s32 arg0, f32 *arg1, f32 *arg2) {
    if (arg1 != NULL) {
        *arg1 = *(f32 *)(gSineTable + ((arg0 >> 2) & 0x3FFC));
    }
    if (arg2 != NULL) {
        *arg2 = *(f32 *)(gSineTable + (((arg0 + 0x4000) >> 2) & 0x3FFC));
    }
}
