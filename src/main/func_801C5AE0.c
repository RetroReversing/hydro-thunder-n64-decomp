#include "common_local_source_657129996771.h"

extern s32 gCourseModelsFallback;
extern s32 D_802779F4;
extern s32 D_802C7F90;
s32 initEffectEmitter(void *);

s32 func_801C5AE0(void) {
    u32 i;
    void *p;

    i = 0;
    p = &D_802C7F90;
    gCourseModelsFallback = 0;
    D_802779F4 = 0;
    do {
        initEffectEmitter(p);
        i += 1;
        p = (u8 *)p + 0xB0;
    } while (i < 0x10U);
    return 1;
}
