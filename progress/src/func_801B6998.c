typedef struct {
    char *def;
    char pad4[0xC];
    u32 ticks;
} EffectTimer;

typedef struct {
    s8 ready;
    s8 spinning;
    u16 spins;
    EffectTimer timer;
    char pad18[8];
    s32 angle;
    s32 speed;
    f32 bob;
    f32 center[3];
    f32 radius;
} Orbiter;

typedef struct {
    char pad0[0x10];
    Orbiter *orbiter;
    char pad14[0x10];
    f32 pos[3];
} Obj;

s32 effectTimerRunning(void *);
void setMatrixFromAngles(void *, s32, s32, s32);
s32 func_802217C0(void *, s32);
f32 randomFloat01(void);
extern u32 gSineIndex;
extern s32 gOrbitSpeed;
extern f32 gSineTable[];

void func_801B6998(Obj *obj) {
    Orbiter *o;
    s32 pitch;
    s32 roll;
    f32 s;
    s8 name[8];
    s32 angle;

    o = obj->orbiter;
    if (o->ready != 0) {
        if (o->spinning == 0) {
            if ((gSineIndex & 3) == 3 && randomFloat01() < 0.1f) {
                o->spinning = 1;
                o->spins = 0;
                o->timer.ticks = 1;
            }
        } else if (effectTimerRunning(&o->timer) == 0) {
            if (++o->spins >= 6) {
                o->spinning = 0;
            }
        }
    }
    angle = o->angle + o->speed * gOrbitSpeed;
    o->angle = angle;
    s = *(f32 *) ((char *) gSineTable + ((angle >> 2) & 0x3FFC));
    obj->pos[0] = o->radius * *(f32 *) ((char *) gSineTable + (((angle + 0x4000) >> 2) & 0x3FFC)) + o->center[0];
    obj->pos[2] = o->radius * s + o->center[2];
    obj->pos[1] = s * o->bob + o->center[1];
    pitch = s * s * s * -3000.0f;
    roll = s * 2000.0f + 4000.0f;
    if (o->speed >= 0.0f) {
        setMatrixFromAngles(obj->pos, -o->angle, pitch, roll);
    } else {
        setMatrixFromAngles(obj->pos, 0x8000 - o->angle, pitch, -roll);
    }
    func_802217C0(obj, 0);
}
