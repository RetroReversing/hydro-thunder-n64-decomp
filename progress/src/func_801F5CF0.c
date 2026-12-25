typedef struct {
    u8 pad0[0x88];
    f32 x;
    u8 pad8C[4];
    f32 z;
} Body;
typedef struct {
    u8 pad0[0x15C];
    f32 limit;
} Params;
typedef struct {
    u8 pad0[0x74];
    s32 unk74;
    u8 pad78[8];
    s32 flags;
    u8 pad84[0x18];
    Body *body;
    u8 padA0[4];
    Params *params;
    u8 padA8[0x14];
    s32 fast;
    u8 padC0[0x38];
    s32 timer;
    u8 padFC[0xC];
    s32 unk108;
    s32 unk10C;
    u8 pad110[0x28];
    s32 unk138;
    u8 pad13C[0x10];
    s32 unk14C;
    u8 pad150[8];
    s32 unk158;
} Object;

extern s32 D_802CA810;
f32 vec2LengthSafe(void *vec);

void func_801F5CF0(Object *obj) {
    f32 velocity[2];
    f32 speed;
    f32 limit;
    s32 fast;

    velocity[0] = obj->body->x;
    velocity[1] = obj->body->z;
    speed = vec2LengthSafe(velocity) * 0.6818182f;
    limit = obj->params->limit;
    fast = 1;
    obj->unk74 = 0;
    obj->unk138 = 0;
    obj->flags = 0;
    if (!(limit <= speed))
        fast = 0;
    obj->fast = fast;
    obj->unk108 = 0;
    obj->unk10C = 0;
    obj->unk14C = 0;
    obj->unk158 = 0;
    obj->timer = D_802CA810 * 2;
}
