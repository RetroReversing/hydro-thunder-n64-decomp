extern s32 gSubsystemState;

s32 func_8022FC64(s32 arg0, s32 arg1, s32 arg2) {
    switch (arg2) {
    case 0:
        gSubsystemState = arg1;
        break;
    case 1:
        gSubsystemState += arg1;
        break;
    case 2:
        for (;;) {}
    }
    return 1;
}
