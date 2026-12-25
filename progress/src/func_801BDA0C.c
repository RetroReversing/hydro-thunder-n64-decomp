typedef struct {
    u8 kind;
    u8 unk1;
    u16 unk2;
    f32 pos[3];
    f32 velocity[3];
    f32 accel[3];
    s32 size[2];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
    s32 unk48;
} EmitterDesc;

typedef struct {
    u8 pad0[0x4C];
    f32 unk4C;
} Emitter;

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    void *unk10;
    u8 pad14[0x10];
    u8 pos[0x84];
    void *update;
    void *draw;
} Object;

s32 func_801B172C(void *, s32, s32, s32, s32, void *);
s32 getVec3Yaw(void *);
void *allocObject(s32);
void *initS32Pair(s32 *, f32, f32);
void *copyVec3(f32 *, f32 *);
void *setVec3(f32 *, f32, f32, f32);
extern void func_801BDC18(void *);
extern void drawObjectPartsWithScratch(void *);

s32 func_801BDA0C(Object *arg0, u8 arg1) {
    EmitterDesc desc;
    Emitter *emitter;

    if (arg0->unkC != 0) {
        emitter = allocObject(0x50);
        if (emitter != NULL) {
            if (func_801B172C(emitter, arg0->unkC, 0xA, 0, getVec3Yaw(arg0->pos), arg0->pos) != 0) {
                emitter->unk4C = 0.1f;
                desc.kind = arg1;
                desc.unk1 = 6;
                desc.unk2 = 9;
                copyVec3(desc.pos, (f32 *) arg0->pos);
                setVec3(desc.velocity, 0.0f, 1.0f, 0.0f);
                setVec3(desc.accel, 0.0f, 1.0f, 0.0f);
                initS32Pair(desc.size, 20.0f, 30.0f);
                desc.unk48 = 0xFA;
                desc.unk38 = 1.0f;
                desc.unk30 = 0.18f;
                desc.unk34 = 0.75f;
                desc.unk3C = 1.015f;
                desc.unk40 = 0.91f;
                desc.unk44 = 0.96f;
                arg0->update = func_801BDC18;
                arg0->unk10 = emitter;
                arg0->draw = drawObjectPartsWithScratch;
            }
        }
    }
    return 0;
}
