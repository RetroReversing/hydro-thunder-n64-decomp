extern void func_802309D0(void *, s32, s32, s32);
extern f32 gCameraAngleX;
extern f32 gCameraAngleY;
extern f64 D_8026E150;
extern f64 D_8026E158;
extern f64 D_8026E160;
extern f32 D_8027B4F0[];
extern f32 D_802AB030[];
extern f32 D_802BA920[];
void func_801EAFD0(void) {
    s32 x; s32 y; s32 i; s32 j; f32 *dst; f32 *rowA;
    x = (s32) ((((f64) -gCameraAngleX / D_8026E150) * D_8026E158) + D_8026E160);
    y = (s32) ((((f64) -gCameraAngleY / D_8026E150) * D_8026E158) + D_8026E160);
    func_802309D0(D_802BA920, x, y, 0);
    dst = D_8027B4F0;
    rowA = D_802AB030;
    for (j = 0; j < 4; j++) {
        for (i = 0; i < 3; i++) {
            dst[i] = rowA[0] * D_802BA920[12 + i] + rowA[1] * D_802BA920[15 + i] + rowA[2] * D_802BA920[18 + i];
        }
        dst += 3;
        rowA += 3;
    }
}
