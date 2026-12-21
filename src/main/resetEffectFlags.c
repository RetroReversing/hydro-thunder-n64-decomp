#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void resetEffectFlags(s32 *arg0, s32 arg1, s32 arg2) {
    s32 temp_v1;

    if (arg0 != NULL) {
        if (arg1 != 0) {
            *arg0 &= ~2;
        }
        if (arg2 != 0) {
            *arg0 &= ~4;
        }
        temp_v1 = *arg0;
        if (!(temp_v1 & 6)) {
            *arg0 = temp_v1 | 1;
        }
    }
}
