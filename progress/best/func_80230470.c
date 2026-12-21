#define FLD(p, off) (*(f32 *)((u8 *)(p) + (off)))

s32 loadIdentityMatrix();
extern s32 gSineTable;

void func_80230470(void *arg0, s32 arg1, void *arg2) {
    f32 fv1, fv0, ft0, ft1, ft3, fa0, fa1;
    s32 pad[2];

    loadIdentityMatrix();
    fv1 = *(f32 *)((u8 *)&gSineTable + ((arg1 >> 2) & 0x3FFC));
    ft0 = FLD(arg2, 4);
    ft3 = FLD(arg2, 8);
    fv0 = *(f32 *)((u8 *)&gSineTable + (((arg1 + 0x4000) >> 2) & 0x3FFC));
    ft1 = FLD(arg2, 0);
    fa0 = -fv1;
    FLD(arg0, 0x50) = fv0;
    FLD(arg0, 0x40) = fv0;
    FLD(arg0, 0x20) = fv0;
    FLD(arg0, 0x10) = fv0;
    FLD(arg0, 0x4C) = fv1;
    FLD(arg0, 0x14) = fv1;
    *(s32 *)((u8 *)arg0 + 0x68) = 0;
    FLD(arg0, 0x24) = ft1;
    FLD(arg0, 0x28) = ft0;
    FLD(arg0, 0x2C) = ft3;
    FLD(arg0, 0x44) = fa0;
    FLD(arg0, 0x1C) = fa0;
    FLD(arg0, 0x54) = -ft1;
    FLD(arg0, 0x64) = 1.0f;
    FLD(arg0, 0x60) = 1.0f;
    FLD(arg0, 0x5C) = (fv1 * ft0) - (fv0 * ft3);
    fa1 = (fa0 * ft3) - (fv0 * ft0);
    FLD(arg0, 0x58) = fa1;
}
