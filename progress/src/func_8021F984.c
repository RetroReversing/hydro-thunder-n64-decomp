typedef struct { Vec2f pos; Vec2f dir; } Ray;
typedef struct { s32 count; s32 used; s32 size; s32 pad; } ObjectList;
typedef struct {
    Vec2f inner[4];
    Vec2f edges[4];
    Vec2f normals[4];
    Vec2f outer[4];
    u8 pad80[8];
    u8 pad88[4];
    s32 m8C;
    s32 m90;
    u8 pad94[0xC];
    ObjectList lists[3];
    s32 mD0;
    ObjectList list;
    u8 padE4[0x14];
} CellData;
typedef struct {
    Ray *low;
    Ray *high;
    u8 pad8[0x18];
    f32 t[8];
    u8 pad40[0x5C];
    CellData *data;
} Cell;

void *initObjectList(void *list, s32 itemSize);
void *vec2Sub(f32 *out, f32 *a, f32 *b);
void *vec2Normalize(void *vec);
void func_802141C0();
void func_80214F00(void);
void func_8021E52C(void);
extern s32 cellQueryStamp;
extern CellData *D_802A8740;
extern u32 cellCount;
extern Cell *cellTable;

void func_8021F984(void) {
    CellData *data;
    Cell *cell;
    Ray *low;
    Ray *high;
    u32 i;
    u32 j;
    u32 k;

    data = D_802A8740;
    cell = cellTable;
    for (i = 0; i < cellCount; i++, cell++, data++) {
        low = cell->low;
        high = cell->high;
        data->outer[0].x = low->pos.x + low->dir.x * cell->t[0];
        data->outer[0].y = low->pos.y + low->dir.y * cell->t[0];
        data->outer[3].x = low->pos.x + low->dir.x * cell->t[1];
        data->outer[3].y = low->pos.y + low->dir.y * cell->t[1];
        data->outer[1].x = high->pos.x + high->dir.x * cell->t[2];
        data->outer[1].y = high->pos.y + high->dir.y * cell->t[2];
        data->outer[2].x = high->pos.x + high->dir.x * cell->t[3];
        data->outer[2].y = high->pos.y + high->dir.y * cell->t[3];
        data->inner[0].x = low->pos.x + low->dir.x * cell->t[4];
        data->inner[0].y = low->pos.y + low->dir.y * cell->t[4];
        data->inner[3].x = low->pos.x + low->dir.x * cell->t[5];
        data->inner[3].y = low->pos.y + low->dir.y * cell->t[5];
        data->inner[1].x = high->pos.x + high->dir.x * cell->t[6];
        data->inner[1].y = high->pos.y + high->dir.y * cell->t[6];
        data->inner[2].x = high->pos.x + high->dir.x * cell->t[7];
        data->inner[2].y = high->pos.y + high->dir.y * cell->t[7];
        for (k = 0, j = 0; j < 4; j++) {
            if (++k == 4) k = 0;
            vec2Sub(&data->edges[j].x, &data->inner[k].x, &data->inner[j].x);
        }
        for (j = 0; j < 4; j++) {
            data->normals[j].x = data->edges[j].y;
            data->normals[j].y = -data->edges[j].x;
            vec2Normalize(&data->normals[j]);
        }
        func_802141C0(4, data->inner, data->pad88, data->pad80);
        for (j = 0; j < 3; j++) {
            initObjectList(&data->lists[j], 0);
        }
        data->m8C = 0;
        data->m90 = 0;
        data->mD0 = 0;
        initObjectList(&data->list, 0x1C);
        cell->data = data;
    }
    func_80214F00();
    func_8021E52C();
    cellQueryStamp = 0;
}
