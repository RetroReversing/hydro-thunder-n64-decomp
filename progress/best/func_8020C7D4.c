extern s32 D_80258310;
extern s32 D_8025F640;
extern u8 D_802AB188[];
extern u8 D_802AB18C[];
extern u8 D_802AB198[];
extern u8 D_802AB1A0[];

void func_8020C7D4(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a3;
    s32 var_a0;
    s32 var_v0;

    var_a0 = arg0;
    if (D_80258310 != 0) {
        if (var_a0 < 0) {
            var_a0 = 0;
        } else if (var_a0 >= 0x100) {
            var_a0 = 0xFF;
        }
        if (D_8025F640 != 0) {
            temp_a3 = arg2 * 0x28;
            if (((*(s32 *)(D_802AB198 + temp_a3) > 0) | (arg1 < 1)) == 0) {
                var_v0 = 1;
                if (*(s32 *)(D_802AB188 + temp_a3) < var_a0) {
                    *(s32 *)(D_802AB188 + temp_a3) = var_a0;
                } else {
                    var_v0 = 2;
                }
                *(s32 *)(D_802AB1A0 + arg2 * 0x28) = var_v0;
                *(s32 *)(D_802AB18C + arg2 * 0x28) = arg1;
            }
        }
    }
}
