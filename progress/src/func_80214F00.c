typedef struct { u8 pad0[0x60]; Vec2f corners[4]; } CellShape;
typedef struct { u8 pad0[0x9C]; CellShape *shape; } Cell;

f32 *addVec2(f32 *out, f32 *lhs, f32 *rhs);
void *vec2Sub(f32 *out, f32 *a, f32 *b);
void *vec2Scale(void *vec, f32 scale);
void *vec2Normalize(void *vec);
extern u32 cellCount;
extern void *cellTable;

void func_80214F00(void) {
    Cell *cell;
    CellShape *shape;
    u32 cellIndex;
    u32 i;
    u32 j;
    f32 normal[2];
    f32 point[2];
    Vec2f edges[4];

    cell = cellTable;
    for (cellIndex = 0; cellIndex < cellCount; cellIndex++, cell = (Cell *)((u8 *)cell + 0xA0)) {
        shape = cell->shape;
        for (i = 0, j = 3; i < 4; j = i, i++) {
            vec2Sub(&edges[j].x, &shape->corners[i].x, &shape->corners[j].x);
        }
        for (i = 0, j = 3; i < 4; j = i, i++) {
            vec2Sub(normal, &edges[j].x, &edges[i].x);
            vec2Normalize(normal);
            vec2Scale(normal, 70.0f);
            addVec2(point, &shape->corners[i].x, normal);
        }
    }
}
