extern f32 hudTextScale;
extern u8 D_8025E02C;
typedef struct {
    s32 loaded;
    s32 unk4;
    s32 count;
    u8 *data;
    s32 unk10;
    s32 unk14;
} ModelBank;
extern ModelBank gModelBankTable[];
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

s32 func_80206740(u32 bankIndex) {
    if (bankIndex >= 9) {
        return 0;
    }
    if (gModelBankTable[bankIndex].loaded == 0) {
        return 0;
    }
    D_802A8958 = 0x104;
    D_8027E418 = gModelBankTable[bankIndex].data;
    D_8027E414 = gModelBankTable[bankIndex].count;
    if (D_8027E414 == 0) {
        D_802B2E60 = 0;
    } else {
        D_802B2E60 = 1;
    }
    D_8025E02C = bankIndex;
    hudTextScale = 1.0f;
    D_8027E478 = D_8027E418[0];
    D_8027E479 = D_8027E418[1];
    D_8027E47A = D_8027E418[2];
    D_8027E47C = D_8027E418[3];
    D_8027E480 = D_8027E479;
    D_8027E484 = D_8027E47A;
    return 1;
}
