extern f32 gSineTable;

#define TBL(x) (*(f32 *)((s8 *)&gSineTable + ((((s32)(x)) >> 2) & 0x3FFC)))
#define FLD(p, off) (*(f32 *)((s8 *)(p) + (off)))

void buildMatrixFromAngles(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    f32 temp_ft5 = TBL(arg2);
    f32 temp_fs3 = TBL(arg3);
    f32 temp_ft3 = temp_ft5 * temp_fs3;
    f32 temp_ft1 = TBL(arg3 + 0x4000);
    f32 temp_fa0 = temp_ft5 * temp_ft1;
    f32 temp_ft0 = TBL(arg1 + 0x4000);
    f32 temp_fv0 = TBL(arg2 + 0x4000);
    f32 temp_fs2 = temp_fv0 * temp_fs3;
    f32 temp_fv1 = TBL(arg1);
    f32 temp_ft1_2 = temp_fv0 * temp_ft1;
    f32 temp_fs0 = FLD(arg4, 4);
    f32 temp_fs1 = FLD(arg4, 8);
    f32 temp_fv1_2 = temp_fv1 * temp_fv0;
    f32 temp_fs5;
    f32 temp_fs2_2;
    f32 temp_ft5_2;
    f32 temp_ft0_2;
    f32 temp_ft3_2;
    f32 temp_ft2;
    f32 temp_fa0_2;
    f32 temp_fs4;

    FLD(arg0, 0xC) = temp_fs2;
    temp_fs5 = (temp_ft0 * temp_ft1) + (temp_ft3 * temp_fv1);
    temp_fs2_2 = FLD(arg4, 0);
    temp_ft5_2 = -temp_ft5;
    FLD(arg0, 0x14) = temp_ft5_2;
    temp_ft0_2 = temp_ft0 * temp_fv0;
    FLD(arg0, 0x4C) = temp_ft5_2;
    FLD(arg0, 0x58) = temp_fs0;
    FLD(arg0, 0x5C) = temp_fs1;
    FLD(arg0, 0) = temp_fs5;
    temp_ft3_2 = (temp_ft3 * temp_ft0) - (temp_fv1 * temp_ft1);
    FLD(arg0, 0x10) = temp_ft1_2;
    FLD(arg0, 0x40) = temp_ft1_2;
    temp_ft2 = -temp_fs2_2;
    FLD(arg0, 0x54) = temp_fs2_2;
    FLD(arg0, 0x18) = temp_ft3_2;
    temp_fa0_2 = (temp_fa0 * temp_ft0) + (temp_fv1 * temp_fs3);
    FLD(arg0, 0x34) = temp_fs2;
    FLD(arg0, 8) = temp_fv1_2;
    FLD(arg0, 0x48) = temp_fv1_2;
    temp_fs4 = (temp_fa0 * temp_fv1) - (temp_ft0 * temp_fs3);
    FLD(arg0, 0x20) = temp_ft0_2;
    FLD(arg0, 0x50) = temp_ft0_2;
    FLD(arg0, 0x30) = temp_fs5;
    FLD(arg0, 0x38) = temp_ft3_2;
    FLD(arg0, 0x1C) = temp_fa0_2;
    FLD(arg0, 0x44) = temp_fa0_2;
    FLD(arg0, 4) = temp_fs4;
    FLD(arg0, 0x3C) = temp_fs4;
    FLD(arg0, 0x24) = ((temp_ft2 * FLD(arg0, 0)) - (temp_fs0 * FLD(arg0, 0xC))) - (temp_fs1 * FLD(arg0, 0x18));
    *(s32 *)((s8 *)arg0 + 0x68) = 0;
    FLD(arg0, 0x64) = 1.0f;
    FLD(arg0, 0x60) = 1.0f;
    FLD(arg0, 0x28) = ((temp_ft2 * FLD(arg0, 4)) - (temp_fs0 * FLD(arg0, 0x10))) - (temp_fs1 * FLD(arg0, 0x1C));
    FLD(arg0, 0x2C) = ((temp_ft2 * FLD(arg0, 8)) - (temp_fs0 * FLD(arg0, 0x14))) - (temp_fs1 * FLD(arg0, 0x20));
}
