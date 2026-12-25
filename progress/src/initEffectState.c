s32 getBoundsLinkOwner(void);
f32 getBoundsOwnerLimit(void);
extern s32 boundsLinkingEnabled;
extern s32 D_802C7F80;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Tab;

typedef struct {
    char pad0[0x8];
    s32 m8;
    s32 mC;
    f32 m10;
    f32 m14;
    f32 m18;
    char pad1C[0x4];
    f32 m20;
    s32 m24;
    s32 m28;
    s32 m2C;
    Tab m30;
    char pad3C[0x60];
    void *m9C;
} Rec;

void initEffectState(Rec *arg0) {
    arg0->m8 = getBoundsLinkOwner();
    arg0->mC = 0;
    arg0->m10 = 0.5f;
    if (boundsLinkingEnabled != 0) {
        arg0->m14 = getBoundsOwnerLimit() * D_802C7F80;
        arg0->m18 = getBoundsOwnerLimit() * D_802C7F80;
    } else {
        arg0->m14 = getBoundsOwnerLimit();
        arg0->m18 = getBoundsOwnerLimit();
    }
    arg0->m20 = getBoundsOwnerLimit();
    arg0->m24 = 0;
    arg0->m28 = 0;
    arg0->m30 = **(Tab **)((u8 *)arg0->m9C + 0xE0);
    arg0->m2C = 0;
}
