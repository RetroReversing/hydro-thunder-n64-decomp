void func_801F08E4();
extern f32 gSineTable;

void *setRotationFromSine(void *arg0, s32 arg1) {
    s32 pad[2];
    f32 temp_fv0;
    f32 temp_fv1;

    func_801F08E4();
    temp_fv1 = *((f32 *)((s8 *)&gSineTable + ((arg1 >> 2) & 0x3FFC)));
    temp_fv0 = *((f32 *)((s8 *)&gSineTable + (((arg1 + 0x4000) >> 2) & 0x3FFC)));
    *(f32 *)((s8 *)arg0 + 0x2C) = temp_fv0;
    *(f32 *)((s8 *)arg0 + 0xC) = temp_fv0;
    *(f32 *)((s8 *)arg0 + 0x24) = temp_fv1;
    *(f32 *)((s8 *)arg0 + 0x14) = -temp_fv1;
    return arg0;
}
