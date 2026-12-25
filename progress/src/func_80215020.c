typedef struct Cell Cell;
typedef struct State State;
typedef struct Obj Obj;

typedef struct { u8 pad0[0x14]; s32 state; u8 pad18[4]; f32 unk1C; f32 unk20; f32 unk24; f32 unk28; s32 unk2C; } Info;
typedef struct { Cell *from; Cell *to; } Link;

struct State {
    Cell *prev;
    Cell *next;
    s32 unk8;
    s32 flags;
    s8 unk10;
    s8 unk11;
    s8 unk12;
    s8 unk13;
    s32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    s32 unk40;
    f32 unk44;
    f32 unk48;
    f32 unk4C;
    s32 unk50;
    f32 unk54;
    f32 unk58;
    f32 unk5C;
    f32 unk60;
    f32 unk64;
    f32 unk68;
    s32 unk6C;
};

struct Obj {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[0x30];
    State *state;
    u8 padD4[0x10];
    f32 unkE4[3];
    f32 unkF0;
    s32 unkF4;
};

struct Cell {
    Info *info;
    Info *info2;
    u8 pad8[0x3C];
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x20];
    void *unk6C;
    u32 unk70;
    u8 pad74[0x10];
    u32 count84;
    Link **list88;
    u32 count8C;
    Link **list90;
    u8 pad94[8];
    Obj *obj;
};

void averageSampleWindow(void *, void *);
void *allocObject(s32);
s32 cellStateToFlag(u32);
void func_80216C38(void);
void func_80217A84(void *, u32);
f32 func_80217CD0(void *);
void releaseCell(void *);
void lookupSinCos(s32, f32 *, f32 *);
extern s32 gCellForceRefresh;
extern u32 cellCount;
extern Cell *cellTable;

void func_80215020(void) {
    Cell *cell;
    Obj *obj;
    State *st;
    u32 i;
    u32 j;
    s32 k;
    s32 f;
    f32 sum44;
    f32 sum48;
    f32 len;
    u32 flags;

    cell = cellTable;
    for (i = 0; i < cellCount; i++, cell++) {
        obj = cell->obj;
        st = obj->state;
        if (st == NULL) {
            st = allocObject(0x70);
            obj->state = st;
        } else {
            releaseCell((void *) st->unk8);
        }
        st->flags = 0;
        st->unk10 = 0;
        st->unk11 = 0;
        st->unk12 = 0;
        st->unk13 = 0;
        st->next = NULL;
        st->prev = NULL;
        st->unk8 = 0;
        st->unk14 = cellStateToFlag(cell->info->state);
        st->unk20 = cell->info->unk28;
        st->unk24 = cell->info->unk2C << 12;
        lookupSinCos(st->unk24, &st->unk28, &st->unk2C);
        st->unk18 = cell->unk44;
        st->unk1C = cell->unk48;
        st->unk30 = 0.0f;
        st->unk40 = cellStateToFlag(cell->info2->state);
        st->unk4C = cell->info2->unk28;
        st->unk50 = cell->info2->unk2C << 12;
        lookupSinCos(st->unk50, &st->unk54, &st->unk58);
        if (cell->count8C != 0) {
            sum44 = sum48 = 0.0f;
            for (j = 0; j < cell->count8C; j++) {
                sum44 += cell->list90[j]->to->unk44;
                sum48 += cell->list90[j]->to->unk48;
            }
            sum44 /= (f32) cell->count8C;
            sum48 /= (f32) cell->count8C;
        } else {
            sum44 = st->unk18;
            sum48 = st->unk1C;
        }
        st->unk44 = sum44;
        st->unk48 = sum48;
        st->unk5C = 0.0f;
f = cell->count84 < 2;
if (!f || cell->count8C >= 2) {
show:
if (f) {
st->unk5C = 0.0f;
}
if (cell->count84 >= 2) {
for (j = 0; j < cell->count84; j++) {
}
}
if (cell->count8C >= 2) {
for (j = 0; j < cell->count8C; j++) {
}
}
do {
k = 0;
} while (0);
if (k) goto show;
}
        if (cell->count84 == 1) {
            st->prev = cell->list88[0]->from;
        }
        if (cell->count8C == 1) {
            st->next = cell->list90[0]->to;
        }
        if (cell->info->state == 1) {
            st->flags |= 2;
        } else if (obj->unk9C != 0.0f) {
            st->flags |= 0x10;
        }
        if (cell->info2->state == 1) {
            st->flags |= 1;
        }
        if (cell->count84 == 1 && cell->list88[0]->from->obj->unk9C != 0.0f) {
            st->flags |= 8;
        }
        if (cell->count8C == 1 && cell->list90[0]->to->obj->unk9C != 0.0f) {
            st->flags |= 4;
        }
    }
    cell = cellTable;
    for (i = 0; i < cellCount; i++, cell++) {
        obj = cell->obj;
        st = obj->state;
        flags = st->flags;
        if (flags & 0x10) {
            if (!(flags & 2)) {
                st->unk14 = 2;
                if (st->prev != NULL) {
                    st->prev->obj->state->unk40 = 2;
                }
            }
            if (!(flags & 1)) {
                st->unk40 = 2;
                if (st->next != NULL) {
                    st->next->obj->state->unk14 = 2;
                }
            }
        }
        if (flags & 1) {
            if (st->next != NULL) {
                st->unk5C = obj->unk98 - st->next->obj->unk94;
            }
        }
        if (flags & 2) {
            if (st->prev != NULL) {
                st->unk30 = st->prev->obj->unk98 - obj->unk94;
            }
        }
    }
    cell = cellTable;
    for (i = 0; i < cellCount; i++, cell++) {
        obj = cell->obj;
        st = obj->state;
        flags = st->flags;
        if (flags & 0x1F) {
            st->unk1C = 1.0f;
            st->unk48 = 1.0f;
            for (j = 0; j < cell->count84; j++) {
                cell->list88[j]->from->obj->state->unk48 = 1.0f;
            }
            for (j = 0; j < cell->count8C; j++) {
                cell->list90[j]->to->obj->state->unk1C = 1.0f;
            }
        }
    }
    cell = cellTable;
    for (i = 0; i < cellCount; i++, cell++) {
        obj = cell->obj;
        st = obj->state;
        flags = st->flags;
        if (st->unk14 != st->unk40 || st->unk20 != st->unk4C || st->unk24 != st->unk50) {
            st->unk11 = 1;
        }
        if (st->unk11 != 0 || st->unk18 != st->unk44 || st->unk1C != st->unk48) {
            st->unk10 = 1;
        }
        st->unk6C = st->unk14 | st->unk40;
        if (flags & 0x1F) {
            st->unk10 = 1;
        }
        if (gCellForceRefresh != 0) {
            st->unk10 = 1;
            st->unk11 = 1;
        }
    }
    cell = cellTable;
    for (i = 0; i < cellCount; i++, cell++) {
        obj = cell->obj;
        st = obj->state;
        st->unk3C = cell->info->unk24;
        st->unk68 = cell->info2->unk24;
        st->unk34 = cell->info->unk1C;
        st->unk38 = cell->info->unk20;
        st->unk60 = cell->info2->unk1C;
        st->unk64 = cell->info2->unk20;
    }
    func_80216C38();
    cell = cellTable;
    for (i = 0; i < cellCount; i++, cell++) {
        obj = cell->obj;
        averageSampleWindow(cell, obj->unkE4);
        len = func_80217CD0(cell);
        obj->unkF0 = len;
        obj->unkF4 = (s32) (len / 80.0);
        func_80217A84(cell->unk6C, cell->unk70);
    }
}
