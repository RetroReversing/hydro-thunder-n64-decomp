#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void func_801EEA90(void *arg0, void *arg1) {
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa1;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_fs4;
    f32 temp_fs5;
    f32 temp_fs5_2;
    f32 temp_fs5_3;
    f32 temp_fs5_4;
    f32 temp_ft1;
    f32 temp_ft3;
    f32 temp_ft4;
    f32 temp_ft5;
    f32 temp_fv1;

    temp_fa0 = M2C_FIELD(arg1, f32 *, 0);
    temp_fs3 = M2C_FIELD(arg1, f32 *, 0x10);
    temp_fs4 = temp_fa0 * temp_fs3;
    temp_fs2 = M2C_FIELD(arg1, f32 *, 0x1C);
    temp_fa1 = M2C_FIELD(arg1, f32 *, 4);
    temp_ft4 = M2C_FIELD(arg1, f32 *, 0xC);
    temp_ft3 = M2C_FIELD(arg1, f32 *, 0x20);
    temp_fs1 = M2C_FIELD(arg1, f32 *, 0x18);
    temp_ft1 = M2C_FIELD(arg1, f32 *, 0x14);
    temp_ft5 = M2C_FIELD(arg1, f32 *, 8);
    temp_fs5_3 = temp_ft5 * temp_ft4;
    temp_fs5_4 = temp_ft5 * temp_fs1;
    temp_fs5_2 = temp_fa1 * temp_fs1;
    temp_fs5 = temp_fa1 * temp_ft4;
    temp_fv1 = 1.0f / (((((temp_fs4 * temp_ft3) - (temp_fa0 * temp_fs2 * temp_ft1)) - (temp_fs5 * temp_ft3)) + (temp_fs5_2 * temp_ft1) + (temp_fs5_3 * temp_fs2)) - (temp_fs5_4 * temp_fs3));
    M2C_FIELD(arg0, f32 *, 0) = (f32) (((temp_fs3 * temp_ft3) - (temp_fs2 * temp_ft1)) * temp_fv1);
    M2C_FIELD(arg0, f32 *, 4) = (f32) (((-temp_fa1 * temp_ft3) + (temp_fs2 * temp_ft5)) * temp_fv1);
    M2C_FIELD(arg0, f32 *, 8) = (f32) (((temp_fa1 * temp_ft1) - (temp_fs3 * temp_ft5)) * temp_fv1);
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) (((-temp_ft4 * temp_ft3) + (temp_fs1 * temp_ft1)) * temp_fv1);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) (((temp_fa0 * temp_ft3) - temp_fs5_4) * temp_fv1);
    temp_fa0_2 = -temp_fa0;
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) (((temp_fa0_2 * temp_ft1) + temp_fs5_3) * temp_fv1);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) (((temp_ft4 * temp_fs2) - (temp_fs1 * temp_fs3)) * temp_fv1);
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (((temp_fa0_2 * temp_fs2) + temp_fs5_2) * temp_fv1);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) ((temp_fs4 - temp_fs5) * temp_fv1);
}
