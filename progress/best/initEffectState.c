s32 func_801F3444(void);
f32 func_801F3454(void);
extern s32 boundsLinkingEnabled;
extern s32 D_802C7F80;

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
    s32 m30;
    s32 m34;
    s32 m38;
    char pad3C[0x60];
    void *m9C;
} Rec;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Tab;

void initEffectState(Rec *arg0) {
    f32 v;
    Tab *t;
    s32 a;
    s32 b;
    s32 c;

    arg0->m8 = func_801F3444();
    arg0->mC = 0;
    arg0->m10 = 0.5f;
    if (boundsLinkingEnabled != 0) {
        arg0->m14 = func_801F3454() * (f32)D_802C7F80;
        v = func_801F3454() * (f32)D_802C7F80;
    } else {
        arg0->m14 = func_801F3454();
        v = func_801F3454();
    }
    arg0->m18 = v;
    arg0->m20 = func_801F3454();
    arg0->m24 = 0;
    arg0->m28 = 0;
    t = *(Tab **)((u8 *)arg0->m9C + 0xE0);
    a = t->m0;
    b = t->m4;
    c = t->m8;
    arg0->m30 = a;
    arg0->m34 = b;
    arg0->m38 = c;
    arg0->m2C = 0;
}
