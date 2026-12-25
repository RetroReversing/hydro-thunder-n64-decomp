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
extern PoolEntity gEntityPool[];
extern s32 gEntityCount;
extern s32 D_8027BEE4;
void removeEntityAt(s32 index);
void activateSlot(s32 slotIndex);
void *findCellAtPoint(s32 hintNode, f32 x, f32 z);

typedef s32 (*EntityUpdate)(PoolEntity *);

void func_801F13D0(void) {
    s32 i;
    s32 cell;

    for (i = gEntityCount; i > 0; i--) {
        s32 idx = i - 1;
        if (gEntityPool[idx].unk0 & 1) {
            gEntityPool[idx].unk0 ^= 1;
        } else if (gEntityPool[idx].unk44 != 0) {
            if (((EntityUpdate) gEntityPool[idx].unk44)(&gEntityPool[idx]) != 0 || (cell = (s32) findCellAtPoint(gEntityPool[idx].unk40, gEntityPool[idx].pos.x, gEntityPool[idx].pos.z), gEntityPool[idx].unk40 = cell, cell == 0)) {
                removeEntityAt(idx);
            } else {
                gEntityPool[idx].unk2C++;
            }
        }
    }
    for (i = D_8027BEE4 + 1; i < 0x20; i++) {
        if (gEntityPool[i].unk0 & 1) {
            gEntityPool[i].unk0 ^= 1;
        } else if (gEntityPool[i].unk44 != 0) {
            if (((EntityUpdate) gEntityPool[i].unk44)(&gEntityPool[i]) != 0 || (cell = (s32) findCellAtPoint(gEntityPool[i].unk40, gEntityPool[i].pos.x, gEntityPool[i].pos.z), gEntityPool[i].unk40 = cell, cell == 0)) {
                activateSlot(i);
            } else {
                gEntityPool[i].unk2C++;
            }
        }
    }
}
