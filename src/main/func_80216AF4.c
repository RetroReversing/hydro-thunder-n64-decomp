#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 renderViewportList();

/* Renders each viewport in the array of count entries by calling renderViewportList on it. */ void func_80216AF4(s32 *viewports, u32 count) {
    char *cursor;
    s32 viewport;
    u32 i;

    i = 0;
    if (count > i) {
        cursor = viewports;
        do {
            viewport = *(s32 *)cursor;
            cursor += 4;
            i += 1;
            renderViewportList(viewport);
        } while (i < count);
    }
}

