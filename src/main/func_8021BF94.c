#include "common.h"

extern char D_80285CA0[];
extern char D_80287310[];

void func_8021BF94(void) {
    u32 i = 0;
    s32 off_a = 0;
    s32 off_b = 0;

    for (i = 0; i < 0x50; i++) {
        *(D_80285CA0 + off_b) = 0;
        *(s32 *)(D_80287310 + off_a) = 0;
        off_a += 0x30;
        off_b += 0x48;
    }
}
