#include "common.h"

s32 allocZeroed(s32);
u32 func_80205DA0(void);

s32 func_8021FEC0(void) {
    if (func_80205DA0() >= 0x50) {
        return allocZeroed(0x50);
    }
    return 0;
}
