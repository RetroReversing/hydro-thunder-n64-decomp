typedef struct {
    char pad0[0x2C];
    char block[0x74];
    s32 keys;
} Model;

typedef struct {
    s32 unk0;
    s32 unk4;
    u8 unk8;
    u8 unk9;
    s16 unkA;
    u16 *handleC;
    char padC[0x10];
    u16 *handle20;
    char pad24[0x10];
    u16 unk34;
    u16 unk36;
    s32 unk38;
    char handle3C[0x14];
    s32 unk50;
    s16 unk54;
    s16 unk56;
    s32 unk58;
    s32 unk5C;
    char handle60[0x14];
    char handle74[0x14];
    char handle88[0x14];
    u8 unk9C;
    u8 unk9D;
    u8 unk9E;
    u8 unk9F;
    u8 unkA0;
    u8 unkA1;
    u8 unkA2;
    u8 padA3;
    s16 unkA4;
    s16 unkA6;
    s32 unkA8;
    char transformAC[0x6C];
    Model *model118;
    Model *model11C;
    Model *model120;
} Data;

typedef struct {
    char pad0[0x50];
    s32 unk50;
    Model *model;
    s16 type;
    s16 state;
    Data *data;
} Obj;

void *allocObject(s32);
void initIdentityTransform(void *);
void setModelLoadFlags(s32, s32);
void resetVehicleTrailState(void);
void copyVec3Block(void *, void *);
s32 func_801EA270(void *);
s32 getPoolMark(void);
void setupPackedEntry(s32);
Model *loadNamedModel(char *);
void *initNamedModelHandle(char *, void *);
s32 loadModelTable(void *, s32);
extern char D_802578C0[];
extern char D_802578F8[];
extern Model *D_8027949C;

void func_801D2668(s32 arg0, s32 arg1, Obj *obj) {
    s8 sp10[0x78];
    Data *data;
    s32 mark;
    s32 keys;
    s32 table;
    Model *model;

    if (arg0 != 2) {
        data = obj->data = allocObject(0x124);
        obj->type = arg0;
        data->unk0 = arg1 * 0xF;
        data->unk4 = 0;
        data->unk54 = 0;
        data->unk50 = 0;
        data->unk56 = 0;
        data->unk58 = obj->unk50 + 0x68;
        data->unk5C = 0;
        data->unk9C = 0;
        data->unk9D = 0;
        data->unk9E = 0;
        data->unk9F = 0x9B;
        data->unk8 = 0;
        data->unkA = 0;
        data->unk9 = 0;
        data->unk38 = 0;
        data->unkA1 = 0;
        data->unkA0 = 0;
        data->unkA2 = 0;
        data->unkA4 = 0;
        data->unkA6 = 0;
        data->unkA8 = 0;
        initIdentityTransform(data->transformAC);

        if (arg0 == 1) {
            mark = getPoolMark();
            setModelLoadFlags(1, 1);
            model = loadNamedModel("GBBSEADHUP0");
            setModelLoadFlags(0, 0);
            if (model == NULL) {
                obj->state = 0;
                return;
            }
            copyVec3Block(sp10, model->block);
            keys = func_801EA270(model);
            setupPackedEntry(mark);
        }
        resetVehicleTrailState();
        switch ((u32) arg0) {
        case 0:
            data->model118 = obj->model = loadNamedModel("GBBSEADHUP0");
            data->model11C = loadNamedModel("GBBSEADHUP0");
            data->model120 = loadNamedModel("GBBSEADHUP0");
            if (data->model118 == NULL || data->model11C == NULL || data->model120 == NULL) {
                obj->state = 0;
                return;
            }
            table = loadModelTable(D_802578C0, 0);
            if (table != -1) {
                obj->state = 1;
                return;
            }
            if (initNamedModelHandle("ABBSEADDHP0", data->handle3C) == NULL) {
                obj->state = 1;
                return;
            }
            if (initNamedModelHandle("ABBSEADTLP0", data->handle60) == NULL) {
                obj->state = 1;
                return;
            }
            break;
        case 1:
            data->model118 = obj->model = loadNamedModel("GBBSEADHUH0");
            data->model11C = NULL;
            data->model120 = NULL;
            data->unk9C = 0xA;
            data->unk9D = 0xA;
            if (data->model118 == NULL) {
                obj->state = 0;
                return;
            }
            copyVec3Block(obj->model->block, sp10);
            obj->model->keys = keys;
            break;
        }
        if (arg0 != 2) {
            if (initNamedModelHandle("ABBSEADMAP0", data->handle74) == NULL) {
                obj->state = 1;
                return;
            }
            if (initNamedModelHandle("ABBSEADHDP0", data->handle88) == NULL) {
                obj->state = 1;
                return;
            }
            if (initNamedModelHandle("ABBSEADPUP1", &data->handleC) == NULL) {
                obj->state = 1;
                return;
            }
            data->unk34 = *data->handleC;
            if (initNamedModelHandle("ABBSEADPUP2", &data->handle20) == NULL) {
                obj->state = 1;
                return;
            }
            data->unk36 = *data->handle20;
            D_8027949C = loadNamedModel("GBBSEADTPP0");
            if (D_8027949C == NULL) {
                obj->state = 1;
                return;
            }
        }
        if (arg0 != 1) {
            if (arg0 != 2) {
                table = loadModelTable(D_802578F8, 0);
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
