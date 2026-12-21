f32 *func_8021451C(f32 *, f32 *, f32 *);
f32 *vec3Sub(f32 *, f32 *, f32 *);
f32 *func_8021458C(f32 *, f32 *, f32 *);
f32 *vec3Scale(f32 *, f32 *, f32);
void *vec3Add(void *, void *);
f32 *func_80214854(f32 *);
void *vec3ScaleInPlace(void *, f32);
void *normalizeVec3OrAxisX(void *);
void func_80219870(void *, s32 *, s32);
f32 func_8021476C(f32 *);
void *func_8021970C(f32 *, f32, f32, f32 *, s32);
f32 getCellSurfaceHeight(void *, f32, f32);
extern s32 D_80283188;
extern u32 cellCount;
extern s32 cellTable;

void func_80216C38(void) {
    f32 sp18[3];
    f32 sp28[3];
    f32 sp38[3];
    f32 sp48[3];
    f32 sp58[3];
    f32 sp68[3];
    f32 sp78[3];
    f32 sp88[3];
    f32 sp98[3];
    f32 *spAC;
    f32 *spB4;
    f32 *spBC;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fv1;
    s32 temp_v0_2;
    u8 *var_fp;
    s32 var_v1;
    u32 var_s7;
    u8 *temp_a0;
    u8 *temp_s5;
    u8 *temp_v0;
    void *temp_v0_3;
    u8 *temp_v1;
    u8 *var_s0;

    var_fp = (u8 *)cellTable;
    var_s7 = 0;
    if (cellCount > var_s7) {
        spAC = sp88;
        spB4 = sp98;
        var_s0 = var_fp + 4;
        spBC = sp78;
        do {
            temp_v1 = *(u8 **)(var_s0 + 0x98);
            temp_s5 = *(u8 **)(temp_v1 + 0xD0);
            if (*(s32 *)(temp_s5 + 0xC) & 1) {
                temp_a0 = *(u8 **)(temp_s5 + 4);
                if ((temp_a0 != NULL) && !(*(s32 *)(*(u8 **)var_s0 + 0x3C) & 1)) {
                    temp_fv1 = *(f32 *)(temp_v1 + 0x98);
                    sp18[0] = *(f32 *)(temp_v1 + 0x70);
                    sp18[1] = temp_fv1;
                    sp18[2] = *(f32 *)(temp_v1 + 0x74);
                    sp28[1] = temp_fv1;
                    sp28[0] = *(f32 *)(temp_v1 + 0x68);
                    sp28[2] = *(f32 *)(temp_v1 + 0x6C);
                    temp_v0 = *(u8 **)var_s0;
                    temp_fs0 = *(f32 *)(temp_v0 + 0x34);
                    temp_fs1 = *(f32 *)(temp_v0 + 0x38);
                    temp_fs2 = temp_fv1 - *(f32 *)(*(u8 **)(temp_a0 + 0x9C) + 0x94);
                    vec3Sub(sp38, sp28, sp18);
                    vec3Scale(spAC, sp38, temp_fs0);
                    vec3Scale(spB4, sp38, temp_fs1);
                    func_8021451C(sp28, sp18, spB4);
                    vec3Add(sp18, spAC);
                    vec3Sub(sp38, sp28, sp18);
                    temp_fs0_2 = func_8021476C(sp38);
                    func_8021458C(sp48, sp18, sp28);
                    sp68[1] = 0.0f;
                    sp68[2] = sp38[0];
                    sp68[0] = -sp38[2];
                    normalizeVec3OrAxisX(sp68);
                    vec3ScaleInPlace(sp68, 0.1f);
                    vec3Add(sp68, sp48);
                    sp68[1] = getCellSurfaceHeight(var_fp, sp68[0], sp68[2]);
                    vec3Sub(sp58, sp48, sp68);
                    normalizeVec3OrAxisX(sp58);
                    vec3Scale(spBC, sp58, 0.01f);
                    func_80214854(spBC);
                    vec3Add(sp48, spBC);
                    temp_v0_2 = *(s32 *)(*(u8 **)var_s0 + 0x3C);
                    var_v1 = temp_v0_2 & 2;
                    if (temp_v0_2 & 4) {
                        var_v1 |= 4;
                    }
                    temp_v0_3 = func_8021970C(sp48, temp_fs0_2, temp_fs2, sp58, var_v1);
                    *(void **)(temp_s5 + 8) = temp_v0_3;
                    func_80219870(temp_v0_3, &D_80283188, 1);
                }
            }
            var_s7 += 1;
            var_s0 += 0xA0;
            var_fp += 0xA0;
        } while (var_s7 < (u32)cellCount);
    }
}
