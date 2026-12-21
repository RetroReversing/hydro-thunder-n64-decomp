extern s32 *sActiveEntry;

void func_801B34AC(s32 arg0, s32 arg1, s32 arg2) {
    s32 *var_a0;
    s32 var_v0;

    var_a0 = sActiveEntry;
    if (var_a0 != NULL) {
        if (arg2 != 0) {
            var_v0 = *var_a0 | 2;
        } else {
            var_v0 = *var_a0 & ~2;
        }
        *var_a0 = var_v0;
    }
}
