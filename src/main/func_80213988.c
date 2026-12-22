#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 osTvType;

/* Returns 0 only for PAL TV systems (osTvType 0); NTSC and MPAL return 1. */ s32 func_80213988(void) {
    s32 result;

    result = 1;
    if (osTvType != 1) {
        if (osTvType < 2) {
            result = osTvType != 0;
        }
    }
    return result;
}
