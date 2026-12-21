void func_8023223C(f32 *arg0, f32 *arg1, f32 *arg2) {
    s32 i;
    s32 j;
    f32 *pa;
    f32 *pb;
    f32 *po;

    for (j = 0; j < 3; j++) {
        pa = arg1 + j;
        pb = arg2 + j;
        po = arg0 + j;
        for (i = 0; i < 3; i++) {
            po[3 * i] = pa[0] * arg2[3 * i] + pa[3] * arg2[3 * i + 1] + pa[6] * arg2[3 * i + 2];
            po[12 + 3 * i] = pb[12] * arg1[12 + 3 * i] + pb[15] * arg1[12 + 3 * i + 1] + pb[18] * arg1[12 + 3 * i + 2];
        }
        po[9] = pa[0] * arg2[9] + pa[3] * arg2[10] + pa[6] * arg2[11];
        po[21] = pb[21];
    }
    arg0[24] = arg1[24] * arg2[24];
    *(s32 *) &arg0[26] = 0;
    arg0[25] = arg1[25] * arg2[25];
}
