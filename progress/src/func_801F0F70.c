typedef struct { s32 a, b, c, d; } List;
typedef struct { f32 x, y, z; } Vec3;
typedef struct {
    s32 unk0;
    s32 unk4;
    Vec3 pos;
    Vec3 vel;
    s32 unk20;
    f32 scale;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
} PoolEntity;
typedef struct { u8 data[0xC8]; List list; } RecA;
typedef struct { u8 data[0xC]; List list; u8 pad[8]; } RecB;
typedef struct { u8 data[0x3C]; } RecC;

void *initObjectList(void *list, s32 itemSize);
void appendStridedToPool(s32 pool, s32 base, s32 stride, s32 count);
void *initIdentityTransform(void *transform);
void Amemset(u8 *dst, s32 value, s32 size);
f32 *zeroVec3(f32 *);

extern PoolEntity gEntityPool[];
extern RecA D_8027BEF0[];
extern RecB D_8027CC70[];
extern RecC D_8027D0F0[];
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
    u32 i;

    for (i = 0; i < 0x20; i++) {
        gEntityPool[i].unk0 = 0;
        gEntityPool[i].unk4 = 0;
        zeroVec3(&gEntityPool[i].pos.x);
        zeroVec3(&gEntityPool[i].vel.x);
        gEntityPool[i].unk20 = 0;
        gEntityPool[i].scale = 1.0f;
        gEntityPool[i].unk28 = 0;
        gEntityPool[i].unk2C = 0;
        gEntityPool[i].unk30 = 0;
        gEntityPool[i].unk34 = 0;
        gEntityPool[i].unk3C = 0;
        gEntityPool[i].unk38 = 0;
        gEntityPool[i].unk40 = 0;
        gEntityPool[i].unk44 = 0;
        gEntityPool[i].unk48 = 0;
    }

    D_8027BEE4 = 0x1F;
    gEntityCount = 0;
    gEntityRemoveCount = 0x20;
    for (i = 0; i < 0x10; i++) {
        Amemset((u8 *)&D_8027BEF0[i], 0, sizeof(RecA));
        initObjectList(&D_8027BEF0[i].list, 0x20);
    }

    for (i = 0; i < 0x20; i++) {
        Amemset((u8 *)&D_8027CC70[i], 0, sizeof(RecB));
        initObjectList(&D_8027CC70[i].list, 0x38);
    }

    for (i = 0; i < 0x40; i++) {
        Amemset((u8 *)&D_8027D0F0[i], 0, sizeof(RecC));
    }

    initObjectList(D_8027DFF0, 0xC4);
    appendStridedToPool((s32)D_8027DFF0, (s32)D_8027BEF0, sizeof(RecA), 0x10);
    initObjectList(D_8027E000, 0xC4);
    initObjectList(D_8027E010, 0x20);
    appendStridedToPool((s32)D_8027E010, (s32)D_8027CC70, sizeof(RecB), 0x20);
    initObjectList(D_8027E020, 0x38);
    appendStridedToPool((s32)D_8027E020, (s32)D_8027D0F0, sizeof(RecC), 0x40);
    initIdentityTransform(D_8027E030);
    D_8027E098 = 0;
}
