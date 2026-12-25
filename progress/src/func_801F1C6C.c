typedef struct {
    s32 unk0;
    f32 pos[3];
    f32 vel[3];
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    f32 unk28;
    s32 unk2C;
    f32 unk30;
    s32 unk34;
} Spawn;

void *firstListNode(void *);
void *findCellAtPoint(s32, f32, f32);
s32 popListHead(void *);
void *findListNodeById(u8 *, s32);
s32 createLinkedNode(s32, void *);
s32 appendToPool(void *, s32);
f32 *zeroVec3(f32 *);
extern s32 D_8027E020;

Spawn *func_801F1C6C(u8 *owner, f32 x, f32 y, f32 z) {
    void *cell;
    Spawn *spawn;
    u8 *group;

    if (*(s32 *)(owner + 0xD4) != 0) {
        cell = findCellAtPoint(*(s32 *)((u8 *)firstListNode(owner + 0xC8) + 4), x, z);
    } else {
        cell = findCellAtPoint(0, x, z);
    }
    if (cell == NULL) {
        return NULL;
    }
    spawn = (Spawn *)popListHead(&D_8027E020);
    if (spawn == NULL) {
        return NULL;
    }
    group = findListNodeById(owner, (s32)cell);
    if (group == NULL) {
        group = (u8 *)createLinkedNode((s32)owner, cell);
    }
    appendToPool(group + 0xC, (s32)spawn);
    spawn->unk0 = 0;
    spawn->pos[0] = x;
    spawn->pos[1] = y;
    spawn->pos[2] = z;
    zeroVec3(spawn->vel);
    spawn->unk24 = 0;
    spawn->unk2C = 0;
    spawn->unk34 = 0;
    spawn->unk1C = 1.0f;
    spawn->unk20 = 1.0f;
    spawn->unk28 = 1.0f;
    spawn->unk30 = 1.0f;
    return spawn;
}
