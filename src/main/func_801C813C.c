#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
f32 randomFloat01();                                /* extern */

/* Returns a random offset in [-12740, 12740) by scaling randomFloat01 into that range. */ f32 func_801C813C(void) {
    return (randomFloat01() * 25480.0f) + -12740.0f;
}

