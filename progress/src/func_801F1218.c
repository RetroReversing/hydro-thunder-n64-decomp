typedef struct {
    char pad0[8];
    f32 x;
    f32 y;
    f32 z;
    char pad14[0x18];
    s32 state;
    char pad30[0x10];
    void *cell;
    char pad44[8];
} PoolEntity;

void copyEntity(void *, void *);
void *findCellAtPoint(s32, f32, f32);
extern s32 gMenuResult;
extern PoolEntity gEntityPool[];
extern s32 gEntityCount;
extern s32 D_8027BEE4;
extern s32 gEntityRemoveCount;

void *func_801F1218(PoolEntity *src, s32 arg1) {
    void *cell;

    if (gMenuResult >= 2) {
        return NULL;
    }
    if (gEntityRemoveCount <= 0) {
        return NULL;
    }
    cell = findCellAtPoint(0, src->x, src->z);
    if (cell == NULL) {
        return NULL;
    }
            if (arg1 != 0) {
                PoolEntity *ent;
                copyEntity(&gEntityPool[gEntityCount], src);
                gEntityPool[gEntityCount].cell = cell;
                gEntityPool[gEntityCount].state = 0;
                gEntityCount++;
                ent = &gEntityPool[gEntityCount - 1];
                gEntityRemoveCount--;
                return ent;
            } else {
                PoolEntity *ent;
                copyEntity(&gEntityPool[D_8027BEE4], src);
                gEntityPool[D_8027BEE4].cell = cell;
                gEntityPool[D_8027BEE4].state = 0;
                D_8027BEE4--;
                ent = &gEntityPool[D_8027BEE4 + 1];
                gEntityRemoveCount--;
                return ent;
            }
}
