s32 func_801EAAF0(s32, s32, s32, s32, s32, f32);
s32 func_801EAC88(s32, s32, s32, s32, s32, f32, s32, s32, s32, s32);
s32 func_80210804();
extern char gSubDlCursor[];
extern s32 gHudElements;

void func_801E3650(void) {
    char *var_s0;
    char *var_s1;
    s32 var_s2;
            s32 arg_load;

    var_s1 = (char *)&gHudElements;
    var_s2 = 0;
    var_s0 = (char *)&gHudElements + 0x38;
    do {
        if (*(s32 *)var_s1 == 0) {
            var_s2 += 1;
        } else if (*(s32 *)(var_s0 - 0x34) == 1) {
            var_s2 += 1;
            arg_load = *(s32 *)(var_s0 - 0x30);
            func_801EAC88(arg_load, *(s32 *)(var_s0 - 0x2C), *(s32 *)(var_s0 - 0x28), *(s32 *)(var_s0 - 0x24), *(s32 *)(var_s0 - 0x20), *(f32 *)(var_s0 - 0x1C), *(s32 *)(var_s0 - 0x18), *(s32 *)(var_s0 - 0x14), *(s32 *)(var_s0 - 0x10), *(s32 *)(var_s0 - 0xC));
        } else if (*(s32 *)(var_s0 - 0x34) == 0) {
            var_s2 += 1;
            func_801EAAF0(*(s32 *)(var_s0 - 0x30), *(s32 *)(var_s0 - 0x2C), *(s32 *)(var_s0 - 0x28), *(s32 *)(var_s0 - 0x24), *(s32 *)(var_s0 - 0x20), *(f32 *)(var_s0 - 0x1C));
        } else if (*(s32 *)(var_s0 - 0x34) == 2) {
            var_s2 += 1;
            func_80210804(gSubDlCursor, *(s32 *)(var_s0 - 8), *(s32 *)(var_s0 - 4), *(s32 *)var_s0, *(s32 *)(var_s0 + 4), *(s32 *)(var_s0 + 8), *(s32 *)(var_s0 + 0xC), *(s32 *)(var_s0 + 0x10), *(s32 *)(var_s0 + 0x14), *(s32 *)(var_s0 + 0x18), *(s32 *)(var_s0 + 0x1C), *(s32 *)(var_s0 + 0x20), *(s32 *)(var_s0 + 0x24));
        }
        var_s0 += 0x60;
        var_s1 += 0x60;
    } while (var_s2 < 0xE);
}
