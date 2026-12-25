typedef struct { f32 x; f32 y; f32 z; } LVec;
typedef struct {
    f32 scale;
    f32 time;
    f32 angle;
    f32 height;
    u8 state;
    s8 shown;
    u8 phase;
    f32 wait;
    LVec a;
    LVec b;
} LiftState;
typedef struct {
    u8 pad0[0x10];
    LiftState *state;
    u8 pad14[0x10];
    LVec pos;
    u8 pad30[0x4C];
    s32 owner;
} LiftObj;
typedef struct {
    u8 pad0[0x24];
    LVec pos;
} LiftCar;
typedef struct {
    LiftCar *car;
    u8 pad4[0x32C];
} LiftSlot;
void lerpVec3(LVec *, LVec *, LVec *, f32);
void func_801BBED0(void *, f32, s32, f32, s32, f32, f32);
void spawnSoundEffect(void *, s32, f32, f32, f32, s32);
void setMatrixFromAngles(void *, s32, s32, s32);
void func_802217C0(void *, s32);
f32 randomFloat01(void);
extern s32 D_80268FA0;
extern LVec D_802756D0;
extern LVec D_802756DC;
extern s32 activeMeterSlot;
extern s32 gSineIndex;
extern s32 sScrollEnabled;
extern f32 gHullScale;
extern f32 gSineTable[];
extern LiftSlot D_802C4CD0[];

void func_801BB53C(LiftObj *obj) {
    f32 d[2];
    LVec tmp;
    s32 active;
    f32 s;
    f32 t;
    f32 u;
    f32 w;
    LiftState *lift;

    lift = obj->state;
    switch (lift->state) {
    case 0:
        active = 0;
        if (lift->shown != 0) {
            lift->shown = 0;
        }
        break;
    case 1:
        d[0] = D_802C4CD0[activeMeterSlot].car->pos.x - obj->pos.x;
        d[1] = D_802C4CD0[activeMeterSlot].car->pos.z - obj->pos.z;
        active = 0;
        s = d[0] * d[0] + d[1] * d[1];
        if (s <= 4000000.0f) {
            lift->state = 2;
            lift->scale = 1.0f;
        }
        break;
    case 2:
        if (lift->height != -4004.0f) {
            lift->height += 151.66667f;
            if (lift->height >= 546.0f) {
                lift->state = 3;
                lift->phase = 0x40;
                lift->height = 546.0f;
                lift->time = 0.0f;
                lift->wait = 1.0f;
                s = gSineTable[(gSineIndex << 6) & 0xFC0];
                lift->scale = (s * s * s * 0.3f + 1.8f) * 0.5f;
                if (lift->scale > 1.0f) {
                    lift->scale = 1.0f;
                }
                lift->a.z = D_802756D0.z;
                lift->a.y = D_802756D0.y;
                lift->a.x = D_802756D0.x;
                lift->b.z = D_802756DC.z;
                lift->b.y = D_802756DC.y;
                lift->b.x = D_802756DC.x;
                spawnSoundEffect(&obj->pos, 0xF1, 1.0f, 4000.0f, 0.1f, 7);
            } else {
                lerpVec3(&tmp, &lift->a, &D_802756D0, 0.15f);
                lift->a.z = tmp.z;
                lift->a.y = tmp.y;
                lift->a.x = tmp.x;
                lerpVec3(&tmp, &lift->b, &D_802756DC, 0.15f);
                lift->b.z = tmp.z;
                lift->b.y = tmp.y;
                lift->b.x = tmp.x;
            }
            active = 1;
        } else {
            d[0] = D_802C4CD0[activeMeterSlot].car->pos.x - obj->pos.x;
            d[1] = D_802C4CD0[activeMeterSlot].car->pos.z - obj->pos.z;
            s = d[0] * d[0] + d[1] * d[1];
            if (s <= 5760000.0f) {
                active = 1;
                lift->height += 151.66667f;
            } else {
                active = 0;
            }
        }
        break;
    case 3:
        s = gSineTable[(gSineIndex << 6) & 0xFC0];
        lift->scale = s * s * s * 0.3f + 0.8f;
        if (lift->scale > 1.0f) {
            lift->scale = 1.0f;
        }
        lift->phase++;
        lift->angle = gSineTable[((u32) ((lift->phase << 8) + 0x4000) >> 4) & 0xFFF] * 546.0f;
        if (lift->wait == 0.0f) {
            lift->time += gHullScale;
            if (lift->time < 1.7f) {
                t = (1.6f - lift->time) * 0.7f;
                s = t * t * t;
                if (s < 0.0f) {
                    s = 0.0f;
                } else if (s > 1.0f) {
                    s = 1.0f;
                }
                lift->height = s * 4550.0f + -4004.0f;
                if (lift->height <= -4004.0f) {
                    lift->wait = randomFloat01() * 0.95f + 0.55f;
                    lift->time = 1.7f;
                }
            } else {
                u = (lift->time - 1.7f) * 0.5f;
                s = u * u;
                lift->height = 546.0f - (1.0f - s) * 4550.0f;
                if (lift->height >= 546.0f) {
                    lift->wait = randomFloat01() * 0.475f + 0.15f;
                    lift->height = 546.0f;
                    lift->time = 0.0f;
                }
            }
        } else {
            lift->wait -= gHullScale;
            if (lift->wait <= 0.0f) {
                lift->wait = 0.0f;
            }
        }
        active = 1;
        if (sScrollEnabled != 0) {
            func_801BBED0(&D_80268FA0, 500.0f, 2, -2065.0f, obj->owner, 9.0f, 1.08f);
        } else {
            func_801BBED0(&D_80268FA0, 500.0f, 1, -2065.0f, obj->owner, 11.0f, 1.15f);
        }
        break;
    }
    if (active != 0) {
        if (lift->height > -3003.0f) {
            if (lift->shown == 0) {
                lift->shown = 1;
            }
        } else {
            if (lift->shown != 0) {
                lift->shown = 0;
            }
        }
        setMatrixFromAngles(&obj->pos, (s32) lift->angle, (s32) lift->height, 0);
        func_802217C0(obj, 0);
    }
}
