extern void *loadIdentityMatrix(void *arg0);
extern char gSineTable[];

void *func_80230610(void *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    char *__base_D_802BB5C0;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_fv0;

    loadIdentityMatrix(arg0);
    __base_D_802BB5C0 = gSineTable;
    temp_ft0 = *(f32 *)(__base_D_802BB5C0 + ((arg1 >> 2) & 0x3FFC));
    temp_fv0 = *(f32 *)(__base_D_802BB5C0 + (((s32)(arg1 + 0x4000) >> 2) & 0x3FFC));
    *(f32 *)((u8 *)arg0 + 0x50) = temp_fv0;
    *(f32 *)((u8 *)arg0 + 0x30) = temp_fv0;
    *(f32 *)((u8 *)arg0 + 0x20) = temp_fv0;
    *(f32 *)((u8 *)arg0 + 0x0) = temp_fv0;
    *(s32 *)((u8 *)arg0 + 0x68) = 0;
    *(f32 *)((u8 *)arg0 + 0x24) = arg2;
    *(f32 *)((u8 *)arg0 + 0x28) = arg3;
    temp_ft1 = -temp_ft0;
    *(f32 *)((u8 *)arg0 + 0x58) = -arg3;
    *(f32 *)((u8 *)arg0 + 0x38) = temp_ft0;
    *(f32 *)((u8 *)arg0 + 0x18) = temp_ft0;
    *(f32 *)((u8 *)arg0 + 0x2C) = arg4;
    *(f32 *)((u8 *)arg0 + 0x64) = 1.0f;
    *(f32 *)((u8 *)arg0 + 0x60) = 1.0f;
    *(f32 *)((u8 *)arg0 + 0x48) = temp_ft1;
    *(f32 *)((u8 *)arg0 + 0x8) = temp_ft1;
    *(f32 *)((u8 *)arg0 + 0x54) = (temp_ft0 * arg4) - (temp_fv0 * arg2);
    *(f32 *)((u8 *)arg0 + 0x5C) = (temp_ft1 * arg2) - (temp_fv0 * arg4);
    return arg0;
}
