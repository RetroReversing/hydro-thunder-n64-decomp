typedef struct {
    u8 pad[0x6C];
} Node;

typedef struct {
    s32 state;
    f32 x[2];
    f32 z[2];
    s32 on[2];
} Item;

typedef struct {
    s32 pad0;
    f32 y;
    u8 pad8[3];
    s8 flag;
    Item items[3];
} Data;

typedef struct {
    u8 pad0[0xC];
    void *model;
    Data *data;
} Obj;

extern s32 drawPartList(void *, s32, s32);
extern void *initFixedNode(void *, f32, f32, f32);
extern void func_802309D0(void *, s32, f32, f32);
extern void matrixPushConcat(void *);
extern void matrixPop(void);
extern s32 matrixPopN(s32);
extern void buildYawTransform(void *);

void func_801B5E60(Obj *obj) {
    s32 unused[10];
    Node node;
    Node other;
    Data *data;
    u32 i;
    s32 count;
    s32 side;

    data = obj->data;
    count = 0;
    if (data->flag != 0) {
        buildYawTransform(&node);
        matrixPushConcat(&node);
        drawPartList(obj->model, 0xF, 1);
        matrixPop();
    }
    for (i = 0; i < 3; i++) {
        initFixedNode(&node, 0.0f, data->y, 0.0f);
        matrixPushConcat(&node);
        count++;
        side = data->items[i].state != -1 ? data->items[i].state : 0;
        if (data->items[i].on[side] != 0) {
            func_802309D0(&node, 0, data->items[i].x[side], data->items[i].z[side]);
            matrixPushConcat(&node);
            buildYawTransform(&node);
            matrixPushConcat(&node);
            drawPartList(obj->model, 0xF, 1);
            matrixPopN(2);
        }
        side = data->items[i].state != 1;
        func_802309D0(&other, 0, data->items[i].x[side], data->items[i].z[side]);
        if (data->items[i].on[side] != 0) {
            matrixPushConcat(&other);
            buildYawTransform(&node);
            matrixPushConcat(&node);
            drawPartList(obj->model, 0xF, 1);
            matrixPopN(2);
        }
        if (data->items[i].state != -1) {
            matrixPushConcat(&other);
            count++;
        }
    }
    if (count != 0) {
        matrixPopN(count);
    }
}
