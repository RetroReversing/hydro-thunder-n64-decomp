#define FLD(p, t, o) (*(t *)((u8 *)(p) + (o)))

extern void *findModelEntry(s32);
extern s32 getPoolMark(void);
extern void *loadNamedModel(s32);
extern s32 func_801EF774(s32);
extern s32 allocObject(s32);
extern void vec3Scale(s32, f32 *, f32);
extern f32 func_801F51D0(s32, u16);
extern void func_80214320(void *);
extern void func_80200F40(void *);
extern void func_80213C40(void *);
extern void clearVec3Array(void *);
extern void func_80201804(void *);
extern void computeBoundsExtents(s32, f32 *, f32 *);
extern void setVec3(void *, s32, s32, f32);
extern void func_8021BCB8(s32, s32, void *, void *, void *, void *);
extern void setupScaledSplinePatch(f32 *, s32, f32, f32, f32, f32, f32);
extern void initObjectState(void *, void *, f32 *, f32, s32, s32);
extern void func_801EEA90(void *, f32 *);
extern void func_801DFFAC(void *);
extern void func_801F5DE0(void *);
extern void appendToPool(void *, void *);
extern f64 D_8026E210;
extern f64 D_8026E218;
extern s32 D_802CA810;
extern s32 gObjectList;

s32 initEffectInstance(s32 arg0, s32 arg1, void *arg2, s32 arg3, void *arg4, s32 arg5, s32 arg6, s32 arg7) {
    f32 sp68[3];
    s32 pad64[1];
    f32 sp58[3];
    s32 pad54[1];
    f32 sp48[3];
    f32 sp20[12];
    void *temp_v0;
    void *temp_v0_2;
    void *ptr;
    s32 temp_s5;
    s32 temp_s7;
    s32 i;
    s32 p;
    u16 n;
    f64 temp_fs0;
    f64 var_fv1;
    f32 temp_fv0;

    temp_v0 = findModelEntry(arg1);
    if (temp_v0 == NULL) {
        return 0;
    }
    temp_s7 = getPoolMark();
    temp_v0_2 = loadNamedModel(FLD(temp_v0, s32, 4));
    if (temp_v0_2 == NULL) {
        return 0;
    }
    n = FLD(temp_v0_2, u16, 8);
    if (n == 0) {
        func_801EF774(temp_s7);
        return 0;
    }
    temp_s5 = allocObject(n * 0xC);
    i = 0;
    if (FLD(temp_v0_2, u16, 8) != 0) {
        temp_fs0 = D_8026E210;
        p = temp_s5;
        do {
            ptr = (u8 *)FLD(temp_v0_2, u8 *, 0x14) + i * 8;
            sp68[0] = (f32)((f64)(f32)FLD(ptr, s16, 0) / temp_fs0);
            sp68[1] = (f32)((f64)(f32)FLD(ptr, s16, 2) / temp_fs0);
            sp68[2] = (f32)((f64)(f32)FLD(ptr, s16, 4) / temp_fs0);
            vec3Scale(p, sp68, FLD(arg4, f32, 0x54));
            i++;
            p += 0xC;
        } while (i < (u16)FLD(temp_v0_2, u16, 8));
    }
    FLD(arg2, f32, 0xB8) = func_801F51D0(temp_s5, FLD(temp_v0_2, u16, 8));
    func_801EF774(temp_s7);
    FLD(arg2, u32, 0x94) = arg7;
    FLD(arg2, s32, 4) = 0;
    FLD(arg2, s32, 0xA0) = arg3;
    FLD(arg2, void *, 0xA4) = temp_v0;
    FLD(arg2, void *, 0x9C) = FLD(arg4, void *, 0x14);
    FLD(arg2, s32, 0) = 0;
    FLD(arg2, s32, 0xAC) = temp_s5;
    FLD(arg2, s32, 0xA8) = FLD(temp_v0, s32, 0x24);
    var_fv1 = (f64)FLD(temp_v0_2, u16, 8);
    FLD(arg2, s32, 0xB0) = FLD(temp_v0_2, u16, 8);
    if ((s32)FLD(temp_v0_2, u16, 8) < 0) {
        var_fv1 += D_8026E218;
    }
    FLD(arg2, s32, 0x54) = 0;
    FLD(arg2, s32, 0x68) = 0;
    FLD(arg2, s32, 0x70) = 0;
    FLD(arg2, s32, 0x6C) = 0;
    FLD(arg2, s32, 0x74) = 0;
    FLD(arg2, s32, 0xBC) = 0;
    FLD(arg2, s32, 0x78) = 0;
    FLD(arg2, s32, 0x7C) = 0;
    FLD(arg2, s32, 0x80) = 0;
    FLD(arg2, s32, 0x84) = 0;
    FLD(arg2, s32, 0x58) = 0;
    FLD(arg2, void *, 0x100) = arg4;
    FLD(arg2, s32, 0x104) = 0;
    FLD(arg2, s32, 0x108) = 0;
    FLD(arg2, s32, 0x10C) = 0;
    FLD(arg2, s32, 0x5C) = 0;
    FLD(arg2, s32, 0x110) = 0;
    FLD(arg2, s32, 0x114) = 0;
    FLD(arg2, s32, 0x60) = 0;
    FLD(arg2, s32, 0x64) = 0;
    FLD(arg2, s32, 0x90) = 0;
    FLD(arg2, f32, 0x88) = 1.0f;
    FLD(arg2, f32, 0x8C) = 1.0f;
    FLD(arg2, f32, 0xB4) = (f32)(1.0f / (f32)var_fv1);
    func_80214320((u8 *)arg2 + 0x118);
    FLD(arg2, s32, 0x138) = 0;
    FLD(arg2, s32, 0x13C) = 0;
    FLD(arg2, s32, 0x124) = 0;
    FLD(arg2, f32, 0x128) = 1.0f;
    FLD(arg2, s32, 0x4C) = 0;
    FLD(arg2, s32, 0x44) = 0;
    FLD(arg2, s32, 0x48) = 0;
    FLD(arg2, s32, 0x50) = 0;
    FLD(arg2, s32, 0x240) = 0;
    FLD(arg2, s32, 0x244) = 0;
    FLD(arg2, s32, 0x248) = 0;
    FLD(arg2, s32, 0x208) = 0;
    FLD(arg2, s32, 0x20C) = 0;
    FLD(arg2, s32, 0x210) = 0;
    FLD(arg2, s32, 0x214) = 0;
    FLD(arg2, s32, 0x218) = 0;
    func_80200F40((u8 *)arg2 + 0x21C);
    FLD(arg2, s32, 0x22C) = 0;
    func_80213C40((u8 *)arg2 + 0x230);
    FLD(arg2, s32, 0x238) = 0;
    FLD(arg2, s32, 0x23C) = 0;
    FLD(arg2, s32, 0x144) = 0;
    FLD(arg2, f32, 0x140) = 1.0f;
    FLD(arg2, s32, 0x14C) = 0;
    FLD(arg2, s32, 0x150) = 0;
    FLD(arg2, s32, 0x154) = 0;
    FLD(arg2, s32, 0x158) = 0;
    FLD(arg2, s32, 0xFC) = 0;
    FLD(arg2, s32, 0x148) = D_802CA810;
    FLD(arg2, s32, 0xF8) = D_802CA810 * 2;
    clearVec3Array((u8 *)arg2 + 0x1AC);
    func_80201804((u8 *)arg2 + 0x1D0);
    func_80201804((u8 *)arg2 + 0x1E0);
    func_80200F40((u8 *)arg2 + 0x1F0);
    FLD(arg2, s32, 0x200) = 0;
    FLD(arg2, s32, 0x204) = 0;
    FLD(arg2, s32, 8) = 0;
    computeBoundsExtents(arg3, sp58, sp48);
    setVec3((u8 *)arg2 + 0x12C, 0, 0, FLD(arg4, f32, 0x54) * 0.25f * (sp58[2] * 3.0f + sp48[2]));
    if (arg6 != 0 && (u32)FLD(arg2, u32, 0x94) < 2) {
        func_8021BCB8(arg0, FLD(temp_v0, s32, 0xC), (u8 *)arg2 + 0x5C, arg4, (u8 *)temp_v0 + 0x114, (u8 *)temp_v0 + 0x118);
    }
    setupScaledSplinePatch(sp20, arg3, FLD(temp_v0, f32, 0x30), FLD(temp_v0, f32, 0x34), FLD(temp_v0, f32, 0x38),
                  2.0f * FLD(temp_v0, f32, 0x28) * (1.0f - FLD(temp_v0, f32, 0x2C)),
                  2.0f * FLD(temp_v0, f32, 0x28) * FLD(temp_v0, f32, 0x2C));
    initObjectState(FLD(arg4, void *, 0x14), (u8 *)arg4 + 0x24, sp20, FLD(temp_v0, f32, 0x28), 0, 0);
    temp_fv0 = FLD(FLD(arg2, void *, 0x9C), f32, 4) * FLD(temp_v0, f32, 0x20C);
    FLD(arg2, f32, 0x1A4) = temp_fv0;
    FLD(arg2, f32, 0x1A8) = 1.0f / temp_fv0;
    setupScaledSplinePatch(sp20, arg3, FLD(temp_v0, f32, 0x30) * FLD(temp_v0, f32, 0x210), FLD(temp_v0, f32, 0x34) * FLD(temp_v0, f32, 0x214),
                  FLD(temp_v0, f32, 0x38) * FLD(temp_v0, f32, 0x218), 2.0f * FLD(arg2, f32, 0x1A4) * (1.0f - FLD(temp_v0, f32, 0x2C)),
                  2.0f * FLD(arg2, f32, 0x1A4) * FLD(temp_v0, f32, 0x2C));
    func_801EEA90((u8 *)arg2 + 0x15C, sp20);
    func_801DFFAC((u8 *)arg2 + 0xC0);
    func_801F5DE0(arg2);
    appendToPool(&gObjectList, arg2);
    return 1;
}
