typedef struct {
    char pad0[0x2C];
    char block[0x74];
    s32 keys;
} Model;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s16 unk10;
    s16 unk12;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s8 unk28;
    s8 unk29;
    s8 unk2A;
    s8 unk2B;
    s16 unk2C;
    s16 unk2E;
    s32 unk30;
    s32 unk34;
    f32 unk38;
    Model *unk3C;
    Model *unk40;
    Model *unk44;
} Data;

typedef struct {
    char pad0[0x54];
    Model *model;
    s16 type;
    s16 state;
    Data *data;
} Obj;

void *allocObject(s32);
void setModelLoadFlags(s32, s32);
void initStatusIconsState(void);
void copyVec3Block(void *, void *);
s32 func_801EA270(void *);
s32 getPoolMark(void);
void setupPackedEntry(s32);
Model *loadNamedModel(char *);
s32 loadModelTable(void *, s32);
extern s32 D_802570E0;
extern s32 D_80257158;

void func_801C9898(s32 arg0, s32 arg1, Obj *obj) {
    s8 sp10[0x78];
    Data *data;
    s32 mark;
    s32 keys;
    s32 table;
    Model *model;
    char *name;

    data = obj->data = allocObject(0x48);
    obj->type = arg0;
    data->unk0 = arg1 * 0xB;
    data->unk8 = 0;
    data->unkC = 0;
    data->unk10 = 0;
    data->unk12 = 0;
    data->unk14 = 0;
    data->unk18 = 0;
    data->unk1C = 0;
    data->unk20 = 0;
    data->unk24 = 0;
    data->unk28 = 0;
    data->unk4 = 0;
    data->unk2B = 0;
    data->unk29 = 0;
    data->unk2A = 0;
    data->unk2C = 0;
    data->unk2E = 0;
    data->unk30 = 0;
    data->unk34 = 0;
    data->unk38 = 0.75f;

    if (arg0 != 0) {
        mark = getPoolMark();
        setModelLoadFlags(1, 1);
        model = loadNamedModel("GBBCUTTHUP0");
        setModelLoadFlags(0, 0);
        if (model == NULL) {
            obj->state = 0;
            return;
        }
        copyVec3Block(sp10, model->block);
        keys = func_801EA270(model);
        setupPackedEntry(mark);
    }
    initStatusIconsState();
    switch ((u32) arg0) {
    case 0:
        data->unk3C = obj->model = loadNamedModel("GBBCUTTHUP0");
        data->unk40 = loadNamedModel("GBBCUTTHUP1");
        data->unk44 = loadNamedModel("GBBCUTTHUP2");
        if (data->unk3C == NULL || data->unk40 == NULL || data->unk44 == NULL) {
            obj->state = 0;
            return;
        }
        table = loadModelTable(&D_802570E0, 0);
        if (table != -1) {
            obj->state = 1;
            return;
        }
        break;
    case 1:
        name = "GBBCUTTHUH0";
        goto load;
    case 2:
        name = "GBBDCUTHUH0";
    load:
        data->unk3C = obj->model = loadNamedModel(name);
        data->unk40 = NULL;
        data->unk44 = NULL;
        if (data->unk3C == NULL) {
            obj->state = 0;
            return;
        }
        copyVec3Block(obj->model->block, sp10);
        obj->model->keys = keys;
        break;
    }
    if (arg0 != 1) {
        if (arg0 != 2) {
            table = loadModelTable(&D_80257158, 0);
        } else {
            table = -1;
        }
    }
    if (table == -1) {
        obj->state = 3;
    } else {
        obj->state = 1;
    }
}
