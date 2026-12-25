extern f32 sTimeLimitRate;
typedef struct { f32 v[4]; s32 flag; } Curve;
typedef struct { f32 x; f32 y; } Vec2;
typedef struct {
    s32 key; f32 unk4; f32 unk8; f32 unkC; f32 unk10; f32 unk14; f32 curve[4]; f32 unk28; f32 unk2C;
    s32 unk30; f32 unk34; f32 unk38; f32 unk3C; f32 unk40; f32 unk44; f32 unk48; f32 unk4C; f32 unk50; f32 unk54;
    f32 unk58[4]; f32 unk68; f32 unk6C; f32 unk70; f32 unk74; f32 unk78;
} Cfg;
typedef struct { u8 pad0[0x88]; f32 fwdX; f32 unk8C; f32 fwdZ; } Body;
typedef struct {
    u8 pad0[8]; void **edge; f32 t; u8 pad10[0x44]; f32 unk54; s32 flags; u8 pad5C[0x40]; Body *body; u8 padA0[0x60]; void *actor;
} Obj;
f32 clampFloat(f32, f32, f32);
f32 stepTowardFloat(f32, f32, f32);
f32 evalRangeCurve(void *, f32);
f32 headingSineToTarget(void *, void *);
f32 func_801F3EA4(f32 *, void **, f32, s32, f32, s32);
Vec2 func_801F41F0(void **, f32, f32, f32, s32);
void *blendEdgeNormal(void *, void **, f32);

void func_801AEDC4(Obj *obj, Cfg *cfg, f32 *outSteer, f32 *outThrottle) {
    Vec2 dir;
    Vec2 normal;
    Curve curve;
    Vec2 target;
    f32 dist;
    f32 dot;
    f32 look;
    f32 lookSide;
    f32 side;
    f32 throttle;
    f32 speed;
    f32 absSide;
    f32 bias;

    dir.x = obj->body->fwdX;
    dir.y = obj->body->fwdZ;
    if (obj->flags & 0x800) {
        dir.x *= sTimeLimitRate;
        dir.y *= sTimeLimitRate;
    }
    blendEdgeNormal(&normal, obj->edge, obj->t);
    dot = dir.x * normal.x + dir.y * normal.y;
    look = cfg->curve[2];
    if (cfg->unk14 != 0.0f) {
        curve.v[0] = cfg->curve[0];
        curve.v[1] = cfg->curve[1];
        curve.v[2] = cfg->curve[2];
        curve.v[3] = cfg->curve[3];
        curve.flag = 0;
        look = evalRangeCurve(&curve, dot);
    }
    look = stepTowardFloat(look, cfg->unk68, cfg->unk28);
    cfg->unk68 = look;
    side = func_801F3EA4(&dist, obj->edge, obj->t, cfg->unk30, cfg->unk34, cfg->key);
    lookSide = stepTowardFloat(cfg->unk4, cfg->unk6C, cfg->unk48);
    cfg->unk6C = lookSide;
    target = func_801F41F0(obj->edge, obj->t, look, lookSide, cfg->key);
    look = headingSineToTarget(obj->actor, &target);
    bias = 0.0f;
    cfg->unk70 = stepTowardFloat(cfg->unk54 * bias, cfg->unk70, 0.1f);
    look += cfg->unk70;
    look *= cfg->unk4C;
    look = stepTowardFloat(clampFloat(look, -1.0f, 1.0f), cfg->unk74, cfg->unk50);
    speed = cfg->unk8;
    cfg->unk74 = look;
    if (dist < cfg->unk2C) {
        absSide = side;
        if (!(absSide >= bias)) {
            absSide = -absSide;
        }
        if (cfg->unk3C < absSide) {
            curve.v[0] = cfg->unk38;
            curve.v[1] = cfg->unk3C;
            curve.v[2] = 1.0f;
            curve.v[3] = cfg->unk40;
            curve.flag = 1;
            speed *= evalRangeCurve(&curve, absSide);
        }
    }
    if (obj->unk54 < 0.0f) {
        speed *= obj->unk54 * 0.6f + 0.8f;
    }
    throttle = 1.0f;
    if (dot > 0.0f) {
        if (speed < dot) {
            throttle = -(2.0f * ((dot - speed) / dot) - 1.0f);
        }
    } else {
        throttle = 0.4f;
    }
    throttle = stepTowardFloat(clampFloat(throttle + bias, -1.0f, 1.0f), cfg->unk78, cfg->unk10);
    cfg->unk78 = throttle;
    *outSteer = look;
    *outThrottle = throttle;
}
