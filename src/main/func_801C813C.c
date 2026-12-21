#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
f32 randomFloat01();                                /* extern */

f32 func_801C813C(void) {
    return (randomFloat01() * 25480.0f) + -12740.0f;
}
