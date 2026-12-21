#include "common.h"

extern s32 D_802771A8;
extern s32 D_802771AC;
extern s32 D_802771B0;

void func_801C3E14(s32 arg0, u32 arg1) {
    s32 var_v0;

    if (arg1 < 0xCU) {
        if (arg1 >= 0xAU) {
            if (arg0 != 1) {
                if (arg0 != 2) {
                    return;
                }
                var_v0 = 0x50;
                D_802771A8 = 1;
            } else {
                var_v0 = 0x51;
                D_802771A8 = arg0;
            }
            D_802771AC = 0;
            D_802771B0 = var_v0;
        }
    }
}
