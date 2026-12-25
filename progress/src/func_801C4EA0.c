void *initObjectList(void *list, s32 itemSize);
void appendStridedToPool(void *pool, void *base, s32 stride, s32 count);
void Amemset(void *dst, s32 value, s32 size);
void initS32Pair(void *pair, f32 first, f32 second);
extern char D_80277430[];
extern char sFreeNodePool[];
extern char sActiveNodeList[];
extern s32 sSoundSlotTags[3];
extern s32 D_802779DC;
extern s32 D_802779E0;
extern f32 D_802779E4;

void func_801C4EA0(void) {
    u32 i;

    Amemset(D_80277430, 0, 0x580);
    initObjectList(sFreeNodePool, 0x54);
    appendStridedToPool(sFreeNodePool, D_80277430, 0x58, 0x10);
    initObjectList(sActiveNodeList, 0x54);
    D_802779DC = 0;
    D_802779E0 = 0;
    initS32Pair(&D_802779E4, 0.0f, 0.0f);
    for (i = 0; i < 3; i++) {
        sSoundSlotTags[i] = 0;
    }
}
