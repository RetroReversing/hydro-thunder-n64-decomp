extern f32 D_8025E018;
extern u8 D_8025E02C;
extern u8 D_8025E8C0[];
extern u8 D_8025E8C8[];
extern u8 D_8025E8CC[];
extern s32 D_8027E414;
extern u8 *D_8027E418;
extern u8 D_8027E478;
extern u8 D_8027E479;
extern u8 D_8027E47A;
extern s32 D_8027E47C;
extern f32 D_8027E480;
extern f32 D_8027E484;
extern s32 D_802A8958;
extern s32 D_802B2E60;

s32 func_80206740(u8 arg0) {
    s32 idx;
    s32 v;
    u8 *p;

    if (arg0 >= 9) {
        return 0;
    }
    idx = arg0 * 0x18;
    if (*(s32 *)(D_8025E8C0 + idx) == 0) {
        return 0;
    }
    p = *(u8 **)(D_8025E8CC + idx);
    v = *(s32 *)(D_8025E8C8 + idx);
    D_802A8958 = 0x104;
    D_8027E418 = p;
    D_8027E414 = v;
    if (v == 0) {
        D_802B2E60 = 0;
    } else {
        D_802B2E60 = 1;
    }
    D_8025E02C = arg0;
    D_8025E018 = 1.0f;
    D_8027E478 = D_8027E418[0];
    D_8027E479 = D_8027E418[1];
    D_8027E47A = D_8027E418[2];
    D_8027E480 = (f32)D_8027E418[1];
    D_8027E484 = (f32)D_8027E418[2];
    D_8027E47C = D_8027E418[3];
    return 1;
}
