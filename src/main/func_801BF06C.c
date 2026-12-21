#include "common_local_source_657129996665.h"

s32 releaseVoiceSlot(s32);
s32 func_801C0E78(void);
void func_801BF06C(void) {
    s32 var_s0;

    var_s0 = 0;
    do {
        releaseVoiceSlot(var_s0);
        var_s0 += 1;
    } while (var_s0 < 4);
    func_801C0E78();
}
