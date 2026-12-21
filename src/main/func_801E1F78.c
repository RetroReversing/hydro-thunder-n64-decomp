#include "common.h"

extern s32 func_801BB114(s32, s32);
extern s32 gCourseIndex;

void func_801E1F78(void **arg0, void **arg1) {
    void **var_a0;
    void **var_v0;

    var_a0 = arg0;
    if (gCourseIndex == 5)
    {
        if (*(s32 *)((s8 *)var_a0 + 8) != 6)
        {
          var_v0 = arg1;
        }
        else
        {
            var_v0 = arg0;
            var_a0 = arg1;
        }
        func_801BB114(*(s32 *)((s8 *)var_a0 + 0x34), *(s32 *)((s8 *)*var_v0 + 8));
    }
}
