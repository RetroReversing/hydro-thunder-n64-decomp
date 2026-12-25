typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    s32 modelId;
    s32 angle[4];
    s32 spin;
    Vec3f pos;
} TwoPart;
typedef struct {
    u8 pad0[0x10];
    TwoPart *part;
    u8 pad14[0x10];
    Vec3f pos;
} Obj;

s32 setMatrixFromAngles(void *, s32, s32, s32);
s32 func_802217C0(void *, s32);
extern s32 gOrbitSpeed;
extern f32 gSineTable[];

void func_801B41C8(Obj *obj) {
    TwoPart *part = obj->part;
    s32 speed = gOrbitSpeed;

    part->spin += 0x1600;
    part->angle[0] += speed * 0x300;
    part->angle[1] += speed * 0x200;
    part->angle[2] += speed * 0x100;
    part->angle[3] += speed * 0x400;
    obj->pos.y = gSineTable[(part->angle[0] >> 4) & 0xFFF] * 30.0f + part->pos.y + 15.0f;
    setMatrixFromAngles(&obj->pos,
                        part->modelId * 0x13A0 + 0xB287 + (s32)(gSineTable[(part->angle[1] >> 4) & 0xFFF] * 1024.0f),
                        (s32)(gSineTable[(part->angle[2] >> 4) & 0xFFF] * 2048.0f) + 0x1000,
                        (s32)(gSineTable[(part->angle[3] >> 4) & 0xFFF] * 1724.0f));
    func_802217C0(obj, 0);
}
