
typedef struct { u8 pad[0xA0]; } Cell;
typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[4];
    void *cell;
    u8 pad18[4];
    f32 x;
    f32 z;
    f32 radius;
} Obj;
void *findCellAtPoint(s32, f32, f32);
void releaseCellLinkList(void *);
s32 testCircleBoundsCollision(void *, f32, f32, f32);
void *linkObjectToCell(void *, void *);
extern f32 D_80288434;
extern Vec2f D_80288438;
extern u32 cellCount;
extern Cell *cellTable;

s32 func_8021ED90(Obj *obj) {
    u32 i;
    Cell *cell;

    D_80288438.x = obj->x;
    D_80288438.y = obj->z;
    D_80288434 = obj->radius;
    obj->cell = findCellAtPoint((s32) obj->cell, D_80288438.x, D_80288438.y);
    releaseCellLinkList(obj);
    cell = cellTable;
    for (i = 0; i < cellCount; i++, cell++) {
        if (testCircleBoundsCollision(cell, D_80288438.x, D_80288438.y, D_80288434) != 0) {
            linkObjectToCell(obj, cell);
        }
    }
    return obj->unkC;
}
