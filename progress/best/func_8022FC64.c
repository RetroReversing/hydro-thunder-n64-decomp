extern s32 D_80264DF0;

s32 func_8022FC64(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 != 1) {
        if (arg2 < 2) {
            if (arg2 == 0) {
                D_80264DF0 = arg1;
            }
        } else if (arg2 == 2) {
            for (;;) {}
        }
    } else {
        D_80264DF0 += arg1;
    }
    return 1;
}
