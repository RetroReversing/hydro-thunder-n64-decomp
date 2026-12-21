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
  f32 *__repair_entry_rowB;
    f32 *dst;
    f32 *rowA;
    f32 *rowB;
    f32 *v;
    f32 *a0;
    f32 *a1;
    s32 x;
    s32 y;
    s32 i;
    s32 j;

    x = (s32) ((((f64) -gCameraAngleX / D_8026E150) * D_8026E158) + D_8026E160);
    y = (s32) ((((f64) -gCameraAngleY / D_8026E150) * D_8026E158) + D_8026E160);
    func_802309D0(D_802BA920, x, y, 0);

    dst = D_8027B4F0;
    rowA = D_802AB030;
    rowB = D_802AB030 + 2;
    v = D_802BA920 + 12;
    a0 = D_802BA920 + 15;
    a1 = D_802BA920 + 18;
    for (j = 0; j < 4; j++) {
        __repair_entry_rowB = rowB;
        for (i = 0; i < 3; i++) {
            dst[i] = (rowA[0] * v[i]) + (__repair_entry_rowB[-1] * a0[i]) + (__repair_entry_rowB[0] * a1[i]);
        }
        dst += 3;
        rowB += 3;
        rowA += 3;
    }
}
