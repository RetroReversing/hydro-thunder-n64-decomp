#include "common.h"

extern s32 D_802AB01C;
s32 func_801C1240(void);

s32 func_801C0D88(void) {
    s32 *entry;
    s32 remaining;
    s32 fill;

    fill = -1;
    remaining = 0xF;
    entry = &D_802AB01C;
    do {
        *entry = fill;
        remaining -= 1;
        entry -= 1;
    } while (remaining >= 0);
    func_801C1240();
    return 1;
}
