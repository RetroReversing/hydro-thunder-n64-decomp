typedef int M2C_UNK;

void cacheAnimPhases(void);
M2C_UNK setRenderModeDl(M2C_UNK);
M2C_UNK func_80210068(M2C_UNK *);
M2C_UNK func_80216FBC(s32, M2C_UNK, s32, u32);
M2C_UNK updateCameraOrbit(M2C_UNK);
M2C_UNK applyNodeCombineOp(void *, M2C_UNK *, M2C_UNK *, M2C_UNK *);
extern s32 D_80282F54;
extern s32 D_80282F60;
extern u32 D_80283134;
extern u32 D_80283138;
extern s32 D_8028313C;
extern s32 D_80283170;
extern M2C_UNK D_80283174;
extern M2C_UNK D_80283178;
extern M2C_UNK D_8028317C;
extern void *gMatrixStackSrc;
extern u32 gSineIndex;
extern M2C_UNK gSubDlCursor;
extern M2C_UNK D_802BA920;
extern s32 D_802CA25C;

void func_80217320(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    u8 sp10[0x60];
    s32 *var_a2_3;
    s32 *var_a3;
    s32 *var_a1;
    s32 var_a0;
    s32 var_a2_2;
    u32 temp_hi;
    s32 *temp_t0;
    s32 *var_a2;
    s32 *var_a3_2;

    var_a2 = gMatrixStackSrc;
    var_a3 = (s32 *)sp10;
    temp_t0 = var_a2 + 0x18;
    do {
        var_a3[0] = var_a2[0];
        var_a3[1] = var_a2[1];
        var_a3[2] = var_a2[2];
        var_a3[3] = var_a2[3];
        var_a2 += 4;
        var_a3 += 4;
    } while (var_a2 != temp_t0);
    var_a3[0] = var_a2[0];
    var_a3[1] = var_a2[1];
    var_a3[2] = var_a2[2];
    applyNodeCombineOp(gMatrixStackSrc, &D_802BA920, (M2C_UNK *)sp10, (M2C_UNK *)var_a3);
    if (D_80282F54 != 0) {
        D_80283134 = gSineIndex >> 1;
        D_80283138 = gSineIndex;
        var_a2_2 = 0;
        if (D_8028313C != gSineIndex) {
            cacheAnimPhases();
            var_a2_2 = 0;
        }
        var_a1 = &D_80283170;
        var_a0 = 0;
        do {
            if (*var_a1 != 0) {
                temp_hi = gSineIndex % *((u32 *)((char *)&D_80283178 + var_a0));
                *((u32 *)((char *)&D_8028317C + var_a0)) = temp_hi;
                *((s32 *)((char *)&D_80283174 + var_a0)) = *(s32 *)((temp_hi * 4) + *var_a1);
            }
            var_a1 += 6;
            var_a2_2 += 1;
            var_a0 += 0x18;
        } while (var_a2_2 == 0);
        func_80216FBC(arg0, arg1, var_a2_2, gSineIndex);
        if (D_80282F60 != 0) {
            if (D_802CA25C & 0x2E) {
                func_80210068(&gSubDlCursor);
            }
            setRenderModeDl(1);
            updateCameraOrbit(arg2);
            setRenderModeDl(0);
        }
    }
    var_a3_2 = gMatrixStackSrc;
    var_a2_3 = (s32 *)sp10;
    do {
        var_a3_2[0] = var_a2_3[0];
        var_a3_2[1] = var_a2_3[1];
        var_a3_2[2] = var_a2_3[2];
        var_a3_2[3] = var_a2_3[3];
        var_a2_3 += 4;
        var_a3_2 += 4;
    } while (var_a2_3 != (s32 *)(sp10 + 0x60));
    var_a3_2[0] = var_a2_3[0];
    var_a3_2[1] = var_a2_3[1];
    var_a3_2[2] = var_a2_3[2];
}
