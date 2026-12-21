extern char gSineTable[];

#define TBL(x) (*(f32 *)(gSineTable + (((x) >> 2) & 0x3FFC)))
#define FLD(off, type) (*(type *)((u8 *)arg0 + (off)))

void * func_802309D0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    volatile u64 scratch[5];
    f32 fz;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fa1_2;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft3;
    f32 temp_ft3_2;
    f32 temp_ft4;
    f32 temp_ft5;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;

    temp_fa1 = TBL(arg2);
    temp_fs1 = TBL(arg3);
    temp_ft3 = temp_fa1 * temp_fs1;
    temp_ft0 = TBL(arg3 + 0x4000);
    temp_ft2 = temp_fa1 * temp_ft0;
    temp_fv1 = TBL(arg1 + 0x4000);
    temp_fa0 = TBL(arg2 + 0x4000);
    temp_fs2 = temp_fa0 * temp_fs1;
    temp_ft1 = TBL(arg1);
    temp_ft0_2 = temp_fa0 * temp_ft0;
    fz = 0.0f;
    FLD(0x2C, f32) = fz;
    FLD(0x28, f32) = fz;
    FLD(0x24, f32) = fz;
    FLD(0x5C, f32) = fz;
    FLD(0x58, f32) = fz;
    FLD(0x54, f32) = fz;
    temp_fv0 = temp_ft1 * temp_fa0;
    FLD(0x68, s32) = 2;
    temp_fa1_2 = -temp_fa1;
    FLD(0x64, f32) = 1.0f;
    FLD(0x60, f32) = 1.0f;
    temp_ft5 = (temp_fv1 * temp_ft0) + (temp_ft3 * temp_ft1);
    FLD(0x44, f32) = temp_fa1_2;
    FLD(0x1C, f32) = temp_fa1_2;
    FLD(0x3C, f32) = temp_fs2;
    temp_ft3_2 = (temp_ft3 * temp_fv1) - (temp_ft1 * temp_ft0);
    FLD(4, f32) = temp_fs2;
    temp_fv1_2 = temp_fv1 * temp_fa0;
    FLD(0x40, f32) = temp_ft0_2;
    temp_ft4 = (temp_ft2 * temp_ft1) - (temp_fv1 * temp_fs1);
    FLD(0x10, f32) = temp_ft0_2;
    FLD(0x38, f32) = temp_fv0;
    FLD(0x18, f32) = temp_fv0;
    temp_ft2_2 = (temp_ft2 * temp_fv1) + (temp_ft1 * temp_fs1);
    FLD(0x50, f32) = temp_fv1_2;
    FLD(0x20, f32) = temp_fv1_2;
    FLD(0x30, f32) = temp_ft5;
    FLD(0, f32) = temp_ft5;
    FLD(0x48, f32) = temp_ft3_2;
    FLD(8, f32) = temp_ft3_2;
    FLD(0x34, f32) = temp_ft4;
    FLD(0xC, f32) = temp_ft4;
    FLD(0x4C, f32) = temp_ft2_2;
    FLD(0x14, f32) = temp_ft2_2;
    return arg0;
}
