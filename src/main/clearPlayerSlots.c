#include "common.h"

extern u8 sSlotSnapshots[];
void func_801DC95C(void *);

void clearPlayerSlots(void) {
    u8 *var_s0;
    s32 var_s1;

    var_s1 = 0;
    var_s0 = sSlotSnapshots;
    do {
        func_801DC95C(var_s0);
        var_s1 += 1;
        var_s0 += 0x24;
    } while (var_s1 < 4);
}
