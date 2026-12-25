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
    s32 unk10;
    s8 unk14;
    s8 unk15;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    char unk2C[0x6C];
    s16 unk98;
    s16 unk9A;
    s32 unk9C;
    s32 unkA0;
    s8 unkA4;
    s8 unkA5;
    s8 unkA6;
    s8 unkA7;
    s16 unkA8;
    s16 unkAA;
    s32 unkAC;
    Model *unkB0;
    Model *unkB4;
    Model *unkB8;
} Data;

typedef struct {
    char pad0[0x54];
    Model *model;
    s16 type;
    s16 state;
    Data *data;
} Obj;

void *allocObject(s32);
void initIdentityTransform(void *);
void initGlowModelsC(void *, s32);
void resetWheelEffectState(void);
void setModelLoadFlags(s32, s32);
void copyVec3Block(void *, void *);
s32 func_801EA270(void *);
s32 getPoolMark(void);
void setupPackedEntry(s32);
Model *loadNamedModel(char *);
s32 loadModelTable(void *, s32);
extern s32 D_80256F60;
extern s32 D_80257088;

void func_801C7C64(s32 arg0, s32 arg1, Obj *obj) {
    s8 sp10[0x78];
    Data *data;
    s32 mark;
    s32 keys;
    s32 table;
    Model *model;

    if (arg0 != 2) {
        data = obj->data = allocObject(0xBC);
        obj->type = arg0;
        data->unk0 = arg1 * 8;
        data->unk4 = 0;
        data->unk14 = 0;
        data->unk15 = 0;
        data->unk16 = 0;
        data->unk18 = 0;
        data->unk1C = 0;
        data->unk20 = 0;
        data->unk28 = 0;
        initIdentityTransform(data->unk2C);
        data->unk98 = 0;
        data->unk9A = 0;
        data->unk9C = 0;
        data->unkA0 = 0;
        data->unkA5 = 0;
        data->unkA4 = 0;
        data->unkA6 = 0;
        data->unkA8 = 0;
        data->unkAA = 0;
        data->unkAC = 0;
        if (arg0 == 1) {
            mark = getPoolMark();
            setModelLoadFlags(1, 1);
            model = loadNamedModel("GBBCOPBHUP0");
            setModelLoadFlags(0, 0);
            if (model == NULL) {
                obj->state = 0;
                return;
            }
            copyVec3Block(sp10, model->block);
            keys = func_801EA270(model);
            setupPackedEntry(mark);
        }
        initGlowModelsC(&data->unk8, 4);
        resetWheelEffectState();
        switch ((u32) arg0) {
        case 0:
            data->unkB0 = obj->model = loadNamedModel("GBBCOPBHUP0");
            data->unkB4 = loadNamedModel("GBBCOPBHUP1");
            data->unkB8 = loadNamedModel("GBBCOPBHUP2");
            if (data->unkB0 == NULL || data->unkB4 == NULL || data->unkB8 == NULL) {
                obj->state = 0;
                return;
            }
            table = loadModelTable(&D_80257088, 0);
            if (table != -1) {
                obj->state = 1;
                return;
            }
            break;
        case 1:
            data->unkB0 = obj->model = loadNamedModel("GBBCOPBHUH0");
            data->unkB4 = NULL;
            data->unkB8 = NULL;
            if (data->unkB0 == NULL) {
                obj->state = 0;
                return;
            }
            copyVec3Block(obj->model->block, sp10);
            obj->model->keys = keys;
            break;
        }
        if (arg0 != 1) {
            if (arg0 != 2) {
                table = loadModelTable(&D_80256F60, 0);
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
}
