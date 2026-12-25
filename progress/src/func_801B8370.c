typedef struct {
    f32 low;
    f32 high;
    f32 limit;
    u16 angle;
    u16 baseAngle;
    u16 delay;
    s8 done;
    s8 rising;
    s32 modelA;
    s32 modelB;
    s32 modelC;
    s8 frameA;
    s8 frameB;
    s8 frameC;
    s8 frameD;
    s32 cuePending;
} WheelState;

typedef struct {
    char pad0[0xA];
    u16 type;
    char padC[4];
    WheelState *state;
    char pad14[0x10];
    char matrix[8];
    f32 y;
    char pad30[0x78];
    void *update;
    void *draw;
} WheelObject;

s32 loadNamedModel(char *);
void *setRotationFromSine(void *, s32);
void *allocObject(s32);
void func_801B8FA0(WheelObject *obj);
void updateVehicleWheelEffects(void *arg0);

s32 func_801B8370(WheelObject *obj, s8 frame) {
    WheelState *state;

    state = allocObject(0x28);
    if (state != NULL) {
        obj->update = func_801B8FA0;
        obj->state = state;
        obj->draw = updateVehicleWheelEffects;
        switch (obj->type) {
        case 31:
            state->angle = 0x3552;
            state->baseAngle = 0;
            state->delay = 0x64;
            state->done = 0;
            state->rising = 0;
            state->low = 17445.75f;
            state->high = 17124.81f;
            state->limit = 17000.0f;
            obj->y = 18783.0f;
            setRotationFromSine(obj->matrix, 0);
            frame += 2;
            break;
        case 32:
            state->angle = 0x1FFE;
            state->baseAngle = 0;
            state->delay = 0;
            state->done = 0;
            state->rising = 0;
            state->low = 17358.5f;
            state->high = 16992.38f;
            state->limit = 16850.0f;
            obj->y = 18884.0f;
            setRotationFromSine(obj->matrix, 0);
            frame += 6;
            break;
        case 33:
            state->angle = 0x4718;
            state->baseAngle = 0x7FF8;
            state->delay = 0x32;
            state->done = 0;
            state->rising = 1;
            state->low = 16167.25f;
            state->high = 16367.23f;
            state->limit = 16445.0f;
            obj->y = 15334.0f;
            setRotationFromSine(obj->matrix, 0x7FF8);
            frame += 4;
            break;
        case 34:
            state->angle = 0x71C0;
            state->baseAngle = 0x7FF8;
            state->delay = 0x96;
            state->done = 0;
            state->rising = 1;
            state->low = 16255.5f;
            state->high = 16503.54f;
            state->limit = 16600.0f;
            obj->y = 15222.0f;
            setRotationFromSine(obj->matrix, 0x7FF8);
            frame += 8;
            break;
        case 35:
            state->angle = 0x2AA8;
            state->baseAngle = 0;
            state->delay = 0xC8;
            state->done = 0;
            state->rising = 0;
            state->low = 17578.75f;
            state->high = 17234.05f;
            state->limit = 17100.0f;
            obj->y = 19015.0f;
            setRotationFromSine(obj->matrix, 0);
            break;
        case 36:
            state->angle = 0x5550;
            state->baseAngle = 0x7FF8;
            state->delay = 0xFA;
            state->done = 0;
            state->rising = 1;
            state->low = 16168.75f;
            state->high = 16407.25f;
            state->limit = 16500.0f;
            obj->y = 15175.0f;
            setRotationFromSine(obj->matrix, 0x7FF8);
            frame += 10;
            break;
        }
        state->modelA = loadNamedModel("G_FGLOWWTHA");
        state->modelB = loadNamedModel("G_FGLOWRDHA");
        state->modelC = loadNamedModel("G_FGLOWBLHA");
        state->frameB = frame + 0xC;
        state->frameD = frame + 0xF;
        state->frameA = frame;
        state->frameC = frame;
        state->cuePending = 1;
    }
    return 0;
}
