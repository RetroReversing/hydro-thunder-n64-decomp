#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 D_802771A8;
extern s32 D_802771AC;
extern s32 D_802771B0;

/* For course indexes 10 and 11 only, records a variant request for choice 1 or 2 and its request code; other choices are ignored. */ void func_801C3E14(s32 choice, u32 courseIndex) {
    s32 code;

    if (courseIndex < 0xCU) {
        if (courseIndex >= 0xAU) {
            if (choice != 1) {
                if (choice != 2) {
                    return;
                }
                code = 0x50;
                D_802771A8 = 1;
            } else {
                code = 0x51;
                D_802771A8 = choice;
            }
            D_802771AC = 0;
            D_802771B0 = code;
        }
    }
}

