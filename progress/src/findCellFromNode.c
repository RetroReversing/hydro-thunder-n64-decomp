extern s32 cellQueryStamp;
s32 pointInCellBounds(void *, void *, f32, f32);

typedef struct CellData {
    u8 pad0[0x20];
    u8 edges[0x6C];
    s32 visitStamp;
    s32 testStamp;
} CellData;
typedef struct Cell Cell;
typedef struct CellLink {
    Cell *first;
    Cell *second;
} CellLink;
struct Cell {
    u8 pad0[0x84];
    s32 nextCount;
    CellLink **next;
    s32 prevCount;
    CellLink **prev;
    u8 pad94[8];
    CellData *data;
};

void *findCellFromNode(f32 arg0, f32 arg1, s32 arg2, Cell *cell) {
    CellLink **p;
    CellLink **end;
    Cell *other;
    void *r;
    CellData *data;

    data = cell->data;
    data->visitStamp = cellQueryStamp;
    if (data->testStamp != cellQueryStamp) {
        data->testStamp = cellQueryStamp;
        data = cell->data;
        if (pointInCellBounds(data, data->edges, arg0, arg1) != 0) {
            return cell;
        }
    }
    if (arg2 == 0) {
        return NULL;
    }
    p = cell->next;
    end = p + cell->nextCount;
    for (; p < end; p++) {
        other = (*p)->first;
        if (other->data->visitStamp != cellQueryStamp) {
            r = findCellFromNode(arg0, arg1, arg2 - 1, other);
            if (r != NULL) {
                return r;
            }
        }
    }
    p = cell->prev;
    end = p + cell->prevCount;
    for (; p < end; p++) {
        other = (*p)->second;
        if (other->data->visitStamp != cellQueryStamp) {
            r = findCellFromNode(arg0, arg1, arg2 - 1, other);
            if (r != NULL) {
                return r;
            }
        }
    }
    return NULL;
}
