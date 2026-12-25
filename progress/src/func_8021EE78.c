typedef struct Cell Cell;
typedef struct { Cell *unk0; Cell *cell; } Link;
struct Cell {
    u8 pad0[0x64];
    Cell **near;
    u32 nearCount;
    u8 pad6C[0x84 - 0x6C];
    u32 count84;
    Cell ***list88;
    u32 count8C;
    Link **list90;
    u8 pad94[8];
    u8 *bounds;
};
typedef struct Node { u8 pad[8]; Cell *cell; } Node;
typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[4];
    Cell *cell;
    u8 pad18[4];
    f32 x;
    f32 z;
    f32 radius;
} Obj;

void *findCellAtPoint(s32, f32, f32);
s32 pointInCellBounds(void *, void *, f32, f32);
Node *firstListNode(void *);
Node *nextListNode(void *, Node *);
void releaseCellLinkList(void *);
s32 testCircleBoundsCollision(void *, f32, f32, f32);
void *linkObjectToCell(void *, void *);
s32 func_8021ED90(void *);
extern s32 cellQueryStamp;
extern f32 D_80288434;
extern Vec2f D_80288438;

s32 func_8021EE78(Obj *obj, Cell *hint) {
    u32 i;
    Obj *list;
    u32 n;
    u32 m;
    Link **links;
    Cell ***refs;
    Cell **near;
    Node *first;
    Node *node;
    Cell *cell;
    Cell *cur;
    s32 result;

    D_80288434 = obj->radius;
    D_80288438.x = obj->x;
    D_80288438.y = obj->z;
    first = firstListNode(obj);
    list = obj;
    if (obj->unkC == 1 && first != 0 && testCircleBoundsCollision(first->cell, D_80288438.x, D_80288438.y, D_80288434) == 2) {
        return obj->unkC;
    }
    cell = obj->cell;
    if (cell != 0) {
        if (!pointInCellBounds(cell->bounds, cell->bounds + 0x20, D_80288438.x, D_80288438.y)) {
            if (hint != 0 && pointInCellBounds(hint->bounds, hint->bounds + 0x20, D_80288438.x, D_80288438.y)) {
                obj->cell = hint;
            } else {
                m = cell->count8C;
                links = cell->list90;
                for (i = 0; i < m; i++, links++) {
                    cur = (*links)->cell;
                    if (pointInCellBounds(cur->bounds, cur->bounds + 0x20, D_80288438.x, D_80288438.y)) {
                        obj->cell = cur;
                        break;
                    }
                }
                if (i == m) {
                    m = cell->count84;
                    refs = cell->list88;
                    for (i = 0; i < m; i++, refs++) {
                        cur = **refs;
                        if (pointInCellBounds(cur->bounds, cur->bounds + 0x20, D_80288438.x, D_80288438.y)) {
                            obj->cell = cur;
                            break;
                        }
                    }
                    if (i == m) {
                        for (node = first; node != 0; node = nextListNode(list, node)) {
                            cur = node->cell;
                            if (pointInCellBounds(cur->bounds, cur->bounds + 0x20, D_80288438.x, D_80288438.y)) {
                                obj->cell = cur;
                                break;
                            }
                        }
                        if (node == 0) {
                            obj->cell = findCellAtPoint((s32) obj->cell, D_80288438.x, D_80288438.y);
                        }
                    }
                }
            }
        }
    } else {
        obj->cell = findCellAtPoint(0, D_80288438.x, D_80288438.y);
    }
    cellQueryStamp++;
    cell = obj->cell;
    if (cell == 0) {
        return func_8021ED90(obj);
    }
    releaseCellLinkList(obj);
    n = cell->nearCount;
    near = cell->near;
    for (i = 0; i < n; i++, near++) {
        if (testCircleBoundsCollision(*near, D_80288438.x, D_80288438.y, D_80288434)) {
            linkObjectToCell(obj, *near);
        }
    }
    n = obj->unkC;
    if (n == 0) {
        n = func_8021ED90(obj);
    }
    return n;
}
