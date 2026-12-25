typedef struct { s32 w[24]; } Block96;
typedef struct { f32 a, b, c; } Triple;
extern Block96 D_80256540;
extern Triple D_802565A0[];

s32 func_801AF630(s32 arg0, void *arg1) {
    *(Block96 *)arg1 = D_80256540;
    *(f32 *)((s8 *)arg1 + 0x44) = D_802565A0[arg0].a;
    *(f32 *)((s8 *)arg1 + 0x58) = D_802565A0[arg0].b;
    *(f32 *)((s8 *)arg1 + 0x5C) = D_802565A0[arg0].c;
    return 1;
}
