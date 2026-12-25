extern s32 *D_80283170;
extern s32 D_80283174;
extern u32 D_80283178;
extern s32 D_8028317C;
extern s32 D_80283180;
extern s32 D_80283184;
extern s32 D_80283188[1];
extern s32 D_8028318C;

void func_80214DD8(s32 *arg0, u32 arg1, s32 arg2, s32 *arg3, u32 arg4) {
    u32 i;

    D_80283170 = arg0;
    D_80283174 = 0;
    D_80283178 = arg1;
    D_8028317C = 0;
    D_80283180 = arg2;
    D_8028318C = 1;
    for (i = 0; i < arg1; i++) {
        if (arg0[i] == 0) {
            D_8028318C = 0;
            break;
        }
    }
    if (D_8028318C != 0) {
        D_80283184 = 0;
    }
    for (i = 0; i < 1; i++) {
        D_80283188[i] = 0;
    }
    if (arg4 > 1) {
        arg4 = 1;
    }
    for (i = 0; i < arg4; i++) {
        D_80283188[i] = arg3[i];
    }
}
