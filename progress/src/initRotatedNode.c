extern void *initIdentityTransform(void *arg0);
extern char gSineTable[];

void *initRotatedNode(void *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    char *__base_D_802BB5C0;
    f32 temp_ft0;
    f32 temp_fa0;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_ft2;
    s32 idx;

    initIdentityTransform(arg0);
    __base_D_802BB5C0 = gSineTable;
    idx = arg1 >> 2;
    arg1 += 0x4000;
    temp_fv0 = *(f32 *)(__base_D_802BB5C0 + ((arg1 >> 2) & 0x3FFC));
    temp_fa0 = temp_fv0 * arg2;
    temp_fv1 = *(f32 *)(__base_D_802BB5C0 + (idx & 0x3FFC));
    temp_ft1 = -temp_fv1;
    temp_ft2 = temp_ft1 * arg3;
    temp_ft0 = temp_fv1 * arg2;
    *(s32 *)((u8 *)arg0 + 0x68) = 0;
    *(f32 *)((u8 *)arg0 + 0x24) = arg2;
    *(f32 *)((u8 *)arg0 + 0x28) = arg3;
    *(f32 *)((u8 *)arg0 + 0x2C) = arg4;
    *(f32 *)((u8 *)arg0 + 0x40) = temp_fv0;
    *(f32 *)((u8 *)arg0 + 0x30) = temp_fv0;
    *(f32 *)((u8 *)arg0 + 0x10) = temp_fv0;
    *(f32 *)((u8 *)arg0 + 0x0) = temp_fv0;
    *(f32 *)((u8 *)arg0 + 0x3C) = temp_fv1;
    *(f32 *)((u8 *)arg0 + 0x4) = temp_fv1;
    *(f32 *)((u8 *)arg0 + 0x64) = 1.0f;
    *(f32 *)((u8 *)arg0 + 0x60) = 1.0f;
    *(f32 *)((u8 *)arg0 + 0x34) = temp_ft1;
    *(f32 *)((u8 *)arg0 + 0xC) = temp_ft1;
    *(f32 *)((u8 *)arg0 + 0x54) = temp_ft2 - temp_fa0;
    *(f32 *)((u8 *)arg0 + 0x5C) = -arg4;
    *(f32 *)((u8 *)arg0 + 0x58) = temp_ft0 - (temp_fv0 * arg3);
    return arg0;
}
