#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 queueFlagRequest(s32, s32);
extern s32 gCourseIndex;

/* On course 5, queues a flag request from the +0x34 field of one object and the +8 field of the other; the object whose +8 is 6 is the one used for the +0x34 field. */ void func_801E1F78(void **primary, void **secondary) {
    void **owner;
    void **other;

    owner = primary;
    if (gCourseIndex == 5)
    {
        if (*(s32 *)((s8 *)owner + 8) != 6)
        {
          other = secondary;
        }
        else
        {
            other = primary;
            owner = secondary;
        }
        queueFlagRequest(*(s32 *)((s8 *)owner + 0x34), *(s32 *)((s8 *)*other + 8));
    }
}

