s32 func_801E00EC(void);
void *findCellAtPoint(s32, f32, f32);
void updateLocalVehicle(void);
void initContactNode(void *, f32 *);
f32 sampleSurfaceHeight(void *, f32, f32);

void func_801FF658(void *arg0, void *arg1, void *arg2, s32 arg3) {
    f32 sp10[12];
    f32 temp_fs0;
    f32 var_fv0;
    void *temp_s0;
    void *temp_v0;

    temp_v0 = findCellAtPoint(*(s32 *) ((s8 *) arg2 + 0xE4), *(f32 *) ((s8 *) arg1 + 0), *(f32 *) ((s8 *) arg1 + 4));
    sp10[0] = *(f32 *) ((s8 *) arg1 + 0);
    sp10[2] = *(f32 *) ((s8 *) arg1 + 4);
    if (arg3 != 0) {
        temp_fs0 = *(f32 *) ((s8 *) *(void **) ((s8 *) arg2 + 0x54) + 0x44) * *(f32 *) ((s8 *) *(void **) ((s8 *) arg2 + 0x50) + 0x54);
        var_fv0 = (sampleSurfaceHeight(temp_v0, *(f32 *) ((s8 *) arg1 + 0), *(f32 *) ((s8 *) arg1 + 4)) + 30.0f) - temp_fs0;
    } else {
        var_fv0 = sampleSurfaceHeight(temp_v0, *(f32 *) ((s8 *) arg1 + 0), *(f32 *) ((s8 *) arg1 + 4));
    }
    sp10[1] = var_fv0;
    sp10[4] = 0;
    sp10[3] = *(f32 *) ((s8 *) *(void **) ((s8 *) arg0 + 4) + 0xC);
    sp10[6] = 0;
    sp10[7] = 1.0f;
    sp10[8] = 0;
    sp10[5] = *(f32 *) ((s8 *) *(void **) ((s8 *) arg0 + 4) + 0xC);
    sp10[10] = 0;
    sp10[9] = -*(f32 *) ((s8 *) *(void **) ((s8 *) arg0 + 4) + 0xC);
    temp_s0 = (s8 *) arg2 + 0xE4;
    sp10[11] = *(f32 *) ((s8 *) *(void **) ((s8 *) arg0 + 4) + 8);
    initContactNode(temp_s0, sp10);
    if (temp_s0 == func_801E00EC()) {
        updateLocalVehicle();
    }
}
