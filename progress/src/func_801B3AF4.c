/* Attaches a wave sway effect to a model: the object kind (0x3C to 0x4A) picks the effect type, its timer and its amplitude. */
typedef struct {
    s8 active;
    s8 slot;
    s16 timer;
    s32 model;
    f32 unk8;
    u8 unkC[0xC];
    f32 amplitude;
    u16 phase;
    u16 phaseShift;
    s32 yaw;
} WaveSway;

typedef struct {
    s32 flags;
    u8 unk4[6];
    u16 kind;
    u8 unkC[4];
    void *data;
    u8 unk14[0x10];
    u8 pos[0x84];
    void (*update)(void *);
    void (*draw)(void *);
} SwayObject;

void *allocObject(s32 size);
s32 loadNamedModel(u8 *name);
s32 getVec3Yaw(void *vec);
void updateWaveSway(void *sway);
void drawYawedSubPart(void *part);
extern u8 D_80268784[];

s32 func_801B3AF4(SwayObject *obj, s32 slot) {
    WaveSway *sway;

    sway = allocObject(0x24);
    if (sway != 0) {
        sway->model = loadNamedModel(D_80268784);
        switch (obj->kind) {
        case 0x3C:
            sway->active = 0;
            sway->timer = 0;
            sway->amplitude = 7281.667f;
            break;
        case 0x3D:
            sway->active = 0;
            sway->timer = 0;
            sway->amplitude = 4551.042f;
            break;
        case 0x3E:
            sway->active = 0;
            sway->timer = 0;
            sway->amplitude = 1820.4167f;
            break;
        case 0x3F:
            sway->active = 1;
            sway->timer = 0x17;
            sway->amplitude = 7281.667f;
            break;
        case 0x40:
            sway->active = 1;
            sway->timer = 0x17;
            sway->amplitude = 4551.042f;
            break;
        case 0x41:
            sway->active = 1;
            sway->timer = 0x17;
            sway->amplitude = 1820.4167f;
            break;
        case 0x42:
            sway->active = 1;
            sway->timer = 0x18;
            sway->amplitude = 7281.667f;
            break;
        case 0x43:
            sway->active = 1;
            sway->timer = 0x18;
            sway->amplitude = 4551.042f;
            break;
        case 0x44:
            sway->active = 1;
            sway->timer = 0x18;
            sway->amplitude = 1820.4167f;
            break;
        case 0x45:
            sway->active = 1;
            sway->timer = 0x19;
            sway->amplitude = 7281.667f;
            break;
        case 0x46:
            sway->active = 1;
            sway->timer = 0x19;
            sway->amplitude = 4551.042f;
            break;
        case 0x47:
            sway->active = 1;
            sway->timer = 0x19;
            sway->amplitude = 1820.4167f;
            break;
        case 0x48:
            sway->active = 1;
            sway->timer = 0x1a;
            sway->amplitude = 7281.667f;
            break;
        case 0x49:
            sway->active = 1;
            sway->timer = 0x1a;
            sway->amplitude = 4551.042f;
            break;
        case 0x4A:
            sway->active = 1;
            sway->timer = 0x1a;
            sway->amplitude = 1820.4167f;
            break;
        }
        sway->phase = slot * 0xD;
        sway->unk8 = 0;
        sway->slot = slot;
        sway->phaseShift = 0xA;
        sway->yaw = getVec3Yaw(obj->pos);
        obj->update = updateWaveSway;
        obj->draw = drawYawedSubPart;
        obj->data = sway;
        obj->flags &= ~0x20;
    }
    return 0;
}
