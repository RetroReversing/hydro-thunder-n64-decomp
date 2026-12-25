s32 func_801EA650(s32, s32);
s32 emitPartEntryDl(s32, s32, s32, s32);

s32 func_801EA5DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == 0) {
        return -1;
    }
    arg2 = func_801EA650(arg1 + 8, arg2);
    if (arg2 == -1) {
        return -1;
    }
    return emitPartEntryDl(arg0, arg1, arg2, arg3);
}
