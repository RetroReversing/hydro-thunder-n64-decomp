void *initObjectList(void *, s32);
void appendStridedToPool(s32, s32, s32, s32);
void *initIdentityTransform(void *);
void *Amemset(void *, s32, s32);
s32 func_80214320(void *);

extern u8 gEntityPool[];
extern u8 D_8027B568[];
extern u8 D_8027BEF0[];
extern u8 D_8027CC70[];
extern u8 D_8027D0F0[];
extern u8 D_8027DFF0[];
extern u8 D_8027E000[];
extern u8 D_8027E010[];
extern u8 D_8027E020[];
extern u8 D_8027E030[];
extern s32 gEntityCount;
extern s32 D_8027BEE4;
extern s32 gEntityRemoveCount;
extern s32 D_8027E098;

void func_801F0F70(void) {
    u8 *s2;
    u8 *s3;
    u8 *s0;
    s32 off;
    s32 cnt;

    cnt = 0;
    s2 = D_8027B568;
    s3 = D_8027B568 + 0xC;
    off = 0;
    do {
        *(s32 *)(gEntityPool + off) = 0;
        *(s32 *)(gEntityPool + 4 + off) = 0;
        func_80214320(s2);
        func_80214320(s3);
        s2 += 0x4C;
        *(s32 *)(gEntityPool + 0x20 + off) = 0;
        s3 += 0x4C;
        *(f32 *)(gEntityPool + 0x24 + off) = 1.0f;
        *(s32 *)(gEntityPool + 0x28 + off) = 0;
        *(s32 *)(gEntityPool + 0x2C + off) = 0;
        *(s32 *)(gEntityPool + 0x30 + off) = 0;
        *(s32 *)(gEntityPool + 0x34 + off) = 0;
        *(s32 *)(gEntityPool + 0x3C + off) = 0;
        *(s32 *)(gEntityPool + 0x38 + off) = 0;
        *(s32 *)(gEntityPool + 0x40 + off) = 0;
        *(s32 *)(gEntityPool + 0x44 + off) = 0;
        *(s32 *)(gEntityPool + 0x48 + off) = 0;
        cnt++;
        off += 0x4C;
    } while (cnt < 0x20);

    cnt = 0;
    s2 = D_8027BEF0 + 0xC8;
    s0 = D_8027BEF0;
    D_8027BEE4 = 0x1F;
    gEntityCount = 0;
    gEntityRemoveCount = 0x20;
    do {
        Amemset(s0, 0, 0xD8);
        initObjectList(s2, 0x20);
        s2 += 0xD8;
        cnt++;
        s0 += 0xD8;
    } while (cnt < 0x10);

    cnt = 0;
    s2 = D_8027CC70 + 0xC;
    s0 = D_8027CC70;
    do {
        Amemset(s0, 0, 0x24);
        initObjectList(s2, 0x38);
        s2 += 0x24;
        cnt++;
        s0 += 0x24;
    } while (cnt < 0x20);

    cnt = 0;
    s0 = D_8027D0F0;
    do {
        Amemset(s0, 0, 0x3C);
        cnt++;
        s0 += 0x3C;
    } while (cnt < 0x40);

    initObjectList(D_8027DFF0, 0xC4);
    appendStridedToPool((s32)D_8027DFF0, (s32)D_8027BEF0, 0xD8, 0x10);
    initObjectList(D_8027E000, 0xC4);
    initObjectList(D_8027E010, 0x20);
    appendStridedToPool((s32)D_8027E010, (s32)D_8027CC70, 0x24, 0x20);
    initObjectList(D_8027E020, 0x38);
    appendStridedToPool((s32)D_8027E020, (s32)D_8027D0F0, 0x3C, 0x40);
    initIdentityTransform(D_8027E030);
    D_8027E098 = 0;
}
