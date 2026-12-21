extern f32 gSineTable;

void *setMatrixFromAngles(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft3;
    f32 temp_ft4;
    f32 temp_fv0;
    f32 temp_fv1;

    temp_fa1 = *((f32 *)((s8 *)&gSineTable + ((arg2 >> 2) & 0x3FFC)));
    temp_ft4 = *((f32 *)((s8 *)&gSineTable + ((arg3 >> 2) & 0x3FFC)));
    temp_fa0 = temp_fa1 * temp_ft4;
    temp_ft1 = *((f32 *)((s8 *)&gSineTable + (((s32) (arg3 + 0x4000) >> 2) & 0x3FFC)));
    temp_ft3 = temp_fa1 * temp_ft1;
    temp_ft0 = *((f32 *)((s8 *)&gSineTable + (((s32) (arg1 + 0x4000) >> 2) & 0x3FFC)));
    temp_fv0 = *((f32 *)((s8 *)&gSineTable + (((s32) (arg2 + 0x4000) >> 2) & 0x3FFC)));
    temp_fv1 = *((f32 *)((s8 *)&gSineTable + ((arg1 >> 2) & 0x3FFC)));
    *(f32 *)((s8 *)arg0 + 0x28) = -temp_fa1;
    *(f32 *)((s8 *)arg0 + 0x10) = temp_fv0 * temp_ft4;
    *(f32 *)((s8 *)arg0 + 0x1C) = temp_fv0 * temp_ft1;
    *(f32 *)((s8 *)arg0 + 0x24) = temp_fv1 * temp_fv0;
    *(f32 *)((s8 *)arg0 + 0x2C) = temp_ft0 * temp_fv0;
    *(f32 *)((s8 *)arg0 + 0xC) = (temp_ft0 * temp_ft1) + (temp_fa0 * temp_fv1);
    *(f32 *)((s8 *)arg0 + 0x14) = (temp_fa0 * temp_ft0) - (temp_fv1 * temp_ft1);
    *(f32 *)((s8 *)arg0 + 0x18) = (temp_ft3 * temp_fv1) - (temp_ft0 * temp_ft4);
    *(f32 *)((s8 *)arg0 + 0x20) = (temp_ft3 * temp_ft0) + (temp_fv1 * temp_ft4);
    return arg0;
}
