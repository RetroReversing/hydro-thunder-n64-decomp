/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 *D_80283170;
extern s32 D_80283174;
extern u32 D_80283178;
extern s32 D_8028317C;
extern s32 D_80283180;
extern s32 D_80283184;
extern s32 D_80283188;
extern s32 D_8028318C;

void func_80214DD8(s32 *arg0, u32 arg1, s32 arg2, s32 *arg3, u32 arg4) {
    char *var_a0;
    char *var_a0_2;
    char *var_a3;
    char *var_v0;
    s32 temp_v0;
    s32 var_v1_2;
    u32 var_t0;
    u32 var_v1;
    u32 var_v1_3;

    var_a0 = arg0;
    var_a3 = arg3;
    var_t0 = arg4;
    D_80283170 = var_a0;
    D_80283174 = 0;
    D_80283178 = arg1;
    D_8028317C = 0;
    D_80283180 = arg2;
    D_8028318C = 1;
    var_v1 = 0;
    if (arg1 != 0) {
loop_1:
        if (*(s32 *)var_a0 != 0) {
            var_v1 += 1;
            var_a0 += 4;
            if (var_v1 < arg1) {
                goto loop_1;
            }
        } else {
            D_8028318C = 0;
        }
    }
    var_v1_2 = 0;
    if (D_8028318C != 0) {
        D_80283184 = 0;
    }
    var_v0 = &D_80283188;
    do {
        *(s32 *)var_v0 = 0;
        var_v1_2 += 1;
        var_v0 += 4;
    } while (var_v1_2 == 0);
    if (var_t0 >= 2U) {
        var_t0 = 1;
    }
    var_v1_3 = 0;
    if (var_t0 != 0) {
        var_a0_2 = &D_80283188;
        do {
            temp_v0 = *(s32 *)var_a3;
            var_a3 += 4;
            var_v1_3 += 1;
            *(s32 *)var_a0_2 = temp_v0;
            var_a0_2 += 4;
        } while (var_v1_3 < var_t0);
    }
}
