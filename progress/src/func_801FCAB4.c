typedef struct { f32 x; f32 y; f32 z; } Vec3f;
typedef struct Frame { u8 pad0[0x30]; f32 dir[3]; u8 pad3C[0x18]; f32 scale; } Frame;
typedef struct Part { u8 pad0[0x14]; s32 m14; u8 pad18[0xC]; u8 frame[0x30]; f32 m54; } Part;
typedef struct Body { u8 pad0[8]; s32 kind; u8 padC[4]; s32 state; u8 pad14[0x1C]; s32 hull; } Body;
typedef struct Obj { u8 pad0[8]; Frame *part; Body *body; u8 pad10[0x30]; f32 vel[3]; } Obj;
typedef struct Rec {
    Obj *obj;
    Body *body;
    s32 kind;
    s32 state;
    s32 hull;
    s32 m14;
    Frame *part;
    f32 *frame;
    f32 pos[3];
    f32 *impulse;
    f32 *normal;
    f32 speed;
    f32 push;
    s32 valid;
} Rec;

s32 worldToLocalPoint(s32, s32, s32);
s32 getRotatedOffset(s32, f32 *, f32, f32 *);
f32 *vec3Sub(f32 *, f32 *, f32 *);
f32 *vec3Negate(f32 *, f32 *);
f32 func_8021476C(f32 *);
extern f32 D_8027E150[4];
extern Rec D_8027E160;
extern Rec D_8027E1A0;
extern s32 D_8027E1F4;
extern f32 D_8027E1F8;
extern f32 D_8027E1FC;
extern f32 D_8027E200;

void func_801FCAB4(Obj *a, Obj *b, f32 *na, f32 *nb, s32 point, f32 *impulse) {
    Vec3f diff;
    f32 side;
    Body *body;

    D_8027E1F4 = point;
    vec3Negate(D_8027E150, impulse);
    if (b != 0) {
        f32 speed;
        f32 dot;

        vec3Sub((f32 *) &diff, a->vel, b->vel);
        speed = func_8021476C((f32 *) &diff) * 0.6818182f;
        dot = (((a->vel[0] * na[0] + a->vel[1] * na[1] + a->vel[2] * na[2]) + (b->vel[0] * nb[0] + b->vel[1] * nb[1] + b->vel[2] * nb[2]))) * 0.6818182f;
        D_8027E1F8 = speed;
        D_8027E1FC = dot;
    } else {
        f32 speed;
        f32 dot;

        speed = func_8021476C(a->vel) * 0.6818182f;
        dot = (a->vel[0] * na[0] + a->vel[1] * na[1] + a->vel[2] * na[2]) * 0.6818182f;
        D_8027E1F8 = speed;
        D_8027E1FC = dot;
    }
    D_8027E1FC = (D_8027E1FC >= 0.0f) ? D_8027E1FC : -D_8027E1FC;
    D_8027E200 = D_8027E1FC * 0.006666667f;
    if (D_8027E200 > 1.0f) {
        D_8027E200 = 1.0f;
    }
    D_8027E160.valid = 1;
    D_8027E160.obj = a;
    body = a->body;
    D_8027E160.body = body;
    D_8027E160.kind = body->kind;
    D_8027E160.state = body->state;
    D_8027E160.hull = body->hull;
    D_8027E160.m14 = ((Part *) a->part)->m14;
    D_8027E160.part = a->part;
    D_8027E160.frame = (f32 *) ((u8 *) a->part + 0x24);
    D_8027E160.impulse = impulse;
    D_8027E160.normal = na;
    D_8027E160.speed = func_8021476C(a->vel) * 0.6818182f;
    if (D_8027E160.part->scale == 1.0f) {
        worldToLocalPoint((s32) D_8027E160.pos, D_8027E1F4, (s32) D_8027E160.frame);
    } else {
        getRotatedOffset((s32) D_8027E160.pos, (f32 *) D_8027E1F4, 1.0f / D_8027E160.part->scale, D_8027E160.frame);
    }
    side = D_8027E160.part->dir[0] * na[0] + D_8027E160.part->dir[1] * na[1] + D_8027E160.part->dir[2] * na[2];
    D_8027E160.push = (side >= 0.0f) ? D_8027E200 : -D_8027E200;
    if (b != 0) {
        D_8027E1A0.valid = 1;
        D_8027E1A0.obj = b;
        body = b->body;
    D_8027E1A0.body = body;
        D_8027E1A0.kind = body->kind;
        D_8027E1A0.state = body->state;
        D_8027E1A0.hull = body->hull;
        D_8027E1A0.m14 = ((Part *) b->part)->m14;
        D_8027E1A0.part = b->part;
        D_8027E1A0.frame = (f32 *) ((u8 *) b->part + 0x24);
        D_8027E1A0.impulse = D_8027E150;
        D_8027E1A0.normal = nb;
        D_8027E1A0.speed = func_8021476C(b->vel) * 0.6818182f;
        if (D_8027E1A0.part->scale == 1.0f) {
            worldToLocalPoint((s32) D_8027E1A0.pos, D_8027E1F4, (s32) D_8027E1A0.frame);
        } else {
            getRotatedOffset((s32) D_8027E1A0.pos, (f32 *) D_8027E1F4, 1.0f / D_8027E1A0.part->scale, D_8027E1A0.frame);
        }
        side = D_8027E1A0.part->dir[0] * nb[0] + D_8027E1A0.part->dir[1] * nb[1] + D_8027E1A0.part->dir[2] * nb[2];
    D_8027E1A0.push = (side >= 0.0f) ? D_8027E200 : -D_8027E200;
    }
}
