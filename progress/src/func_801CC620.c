typedef struct {
    char pad0[0x2C];
    char block[0x74];
    s32 keys;
} Model;

typedef struct {
    s32 unk0;
    s32 unk4;
    u16 *handle;
    char padC[0x10];
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s8 unk30;
    s8 unk31;
    s8 unk32;
    s8 unk33;
    s16 unk34;
    s16 unk36;
    s32 unk38;
    char transform3C[0x6C];
    char transformA8[0x6C];
    Model *model114;
    Model *model118;
    Model *model11C;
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
void setModelLoadFlags(s32, s32);
void resetWheelTrailState(void);
void copyVec3Block(void *, void *);
s32 func_801EA270(void *);
s32 getPoolMark(void);
void setupPackedEntry(s32);
Model *loadNamedModel(char *);
void *initNamedModelHandle(char *, void *);
s32 loadModelTable(void *, s32);
extern s32 D_802573E0;
extern s32 D_80257418;

void func_801CC620(s32 arg0, s32 arg1, Obj *obj) {
    s8 sp10[0x78];
    Data *data;
    s32 mark;
    s32 keys;
    s32 table;
    Model *model;

    if (arg0 != 2) {
        data = obj->data = allocObject(0x120);
        obj->type = arg0;
        data->unk0 = arg1 * 3;
        data->unk4 = 0;
        data->unk1C = 0;
        data->unk1E = 0;
        data->unk22 = 0;
        data->unk24 = 0;
        data->unk28 = 0;
        data->unk2C = 0;
        data->unk31 = 0;
        data->unk30 = 0;
        data->unk32 = 0;
        data->unk34 = 0;
        data->unk36 = 0;
        data->unk38 = 0;
        initIdentityTransform(data->transform3C);
        initIdentityTransform(data->transformA8);

        if (arg0 == 1) {
            mark = getPoolMark();
            setModelLoadFlags(1, 1);
            model = loadNamedModel("GBBHOVRHUP0");
            setModelLoadFlags(0, 0);
            if (model == NULL) {
                obj->state = 0;
                return;
            }
            copyVec3Block(sp10, model->block);
            keys = func_801EA270(model);
            setupPackedEntry(mark);
        }
        resetWheelTrailState();
        switch ((u32) arg0) {
        case 0:
            data->model114 = obj->model = loadNamedModel("GBBHOVRHUP0");
            data->model118 = loadNamedModel("GBBHOVRHUP0");
            data->model11C = loadNamedModel("GBBHOVRHUP0");
            if (data->model114 == NULL || data->model118 == NULL || data->model11C == NULL) {
                obj->state = 0;
                return;
            }
            table = loadModelTable(&D_802573E0, 0);
            if (table != -1) {
                obj->state = 1;
                return;
            }
            break;
        case 1:
            data->model114 = obj->model = loadNamedModel("GBBHOVRHUH0");
            data->model118 = NULL;
            data->model11C = NULL;
            if (data->model114 == NULL) {
                obj->state = 0;
                return;
            }
            copyVec3Block(obj->model->block, sp10);
            obj->model->keys = keys;
            break;
        }
        if (arg0 != 1) {
            if (arg0 != 2) {
                if (initNamedModelHandle("ABBHOVRENP0", &data->handle) == NULL) {
                    obj->state = 1;
                    return;
                }
                data->unk20 = *data->handle;
                table = loadModelTable(&D_80257418, 0);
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
