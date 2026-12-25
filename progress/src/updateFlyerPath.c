typedef struct { f32 x, y, z; } V3;

typedef struct {
    /* 0x00 */ u32 state;
    /* 0x04 */ V3 dir;
    /* 0x10 */ f32 speed;
    /* 0x14 */ u32 timer;
    /* 0x18 */ s32 orbit;
    /* 0x1C */ s32 yaw;
    /* 0x20 */ s32 pitch;
    /* 0x24 */ s32 roll;
} Flyer;

typedef struct {
    /* 0x00 */ s32 flags;
    u8 pad04[0xC];
    /* 0x10 */ Flyer *data;
    u8 pad14[0x10];
    /* 0x24 */ V3 pos;
} Obj;

void *setMatrixFromAngles(void *, s32, s32, s32);
void *rotateVec2Into(void *, void *, s32);
f32 *accumulateVec2(f32 *, f32 *);
f32 func_80214450(const V3 *, const V3 *);
f32 *vec3Sub(f32 *, f32 *, f32 *);
void func_802146B4(void *, void *, f32);
void func_802147E4(void *, void *);
void func_802148FC(void *);
void func_802217C0(void *, s32);
extern V3 gFlyerWaypointApproach;
extern f32 gFlyerOrbitCenter[2];
extern f32 gFlyerOrbitRadius[2];
extern V3 gFlyerWaypointOrbitExit;
extern V3 gFlyerWaypointDive;
extern V3 gFlyerWaypointFinal;

/* Drives one flyer through its scripted path: fly toward the approach point, circle it while climbing, then dive through the dive and final waypoints. State 5 is a cooldown and state 6 is done, which sets the object's flag 1. */
void updateFlyerPath(Obj *obj) {
    V3 step;
    f32 orbitPos[2];
    Flyer *fly;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 dist;

    fly = obj->data;
    switch (fly->state) {
    case 5:
        if (++fly->timer >= 0x14F) {
            fly->timer = 0;
            fly->state = 0;
        }
        return;
    case 0:
        func_802146B4(&step, &fly->dir, fly->speed);
        func_802147E4(&obj->pos, &step);
        dist = ((gFlyerWaypointApproach.x - obj->pos.x) * (gFlyerWaypointApproach.x - obj->pos.x)) + ((gFlyerWaypointApproach.y - obj->pos.y) * (gFlyerWaypointApproach.y - obj->pos.y)) + ((gFlyerWaypointApproach.z - obj->pos.z) * (gFlyerWaypointApproach.z - obj->pos.z));
        if (dist <= 1.0f) {
            fly->state = 1;
            fly->orbit = 0x6000;
            fly->roll = 0xB6;
            setMatrixFromAngles(&obj->pos, fly->yaw, 0, 0xB6);
        }
        break;
    case 1:
        fly->orbit -= 0x16C;
        rotateVec2Into(orbitPos, gFlyerOrbitRadius, fly->orbit);
        accumulateVec2(orbitPos, gFlyerOrbitCenter);
        obj->pos.x = orbitPos[0];
        obj->pos.x += fly->dir.y;
        obj->pos.z = orbitPos[1];
        fly->yaw -= 0x16C;
        fly->roll += 0xB6;
        if (fly->roll > 0x2AAA) {
            fly->roll = 0x2AAA;
        }
        setMatrixFromAngles(&obj->pos, fly->yaw, 0, fly->roll);
        if (++fly->timer >= 0x51) {
            fly->state = 2;
            fly->timer = 0;
            vec3Sub(&fly->dir.x, &gFlyerWaypointOrbitExit.x, &obj->pos.x);
            func_802148FC(&fly->dir);
            fly->speed = func_80214450(&gFlyerWaypointOrbitExit, &obj->pos) * 0.010204081f;
            fly->roll -= 0xB6;
            setMatrixFromAngles(&obj->pos, fly->yaw, 0, fly->roll);
        }
        break;
    case 2:
        func_802146B4(&step, &fly->dir, fly->speed);
        func_802147E4(&obj->pos, &step);
        dist = ((gFlyerWaypointOrbitExit.x - obj->pos.x) * (gFlyerWaypointOrbitExit.x - obj->pos.x)) + ((gFlyerWaypointOrbitExit.y - obj->pos.y) * (gFlyerWaypointOrbitExit.y - obj->pos.y)) + ((gFlyerWaypointOrbitExit.z - obj->pos.z) * (gFlyerWaypointOrbitExit.z - obj->pos.z));
        fly->roll -= 0xB6;
        if (fly->roll < 0) {
            fly->roll = 0;
        }
        setMatrixFromAngles(&obj->pos, fly->yaw, 0, fly->roll);
        if (dist <= 1.0f) {
            fly->state = 3;
            vec3Sub(&fly->dir.x, &gFlyerWaypointDive.x, &obj->pos.x);
            func_802148FC(&fly->dir);
            fly->speed = func_80214450(&gFlyerWaypointDive, &obj->pos) * 0.0175438598f;
            fly->pitch = -0xB6;
            setMatrixFromAngles(&obj->pos, fly->yaw, -0xB6, 0);
            fly->timer = 0;
        }
        break;
    case 3:
        func_802146B4(&step, &fly->dir, fly->speed);
        func_802147E4(&obj->pos, &step);
        if (++fly->timer >= 0x1F) {
            fly->pitch += 0xB6;
        } else {
            fly->pitch -= 0x12C;
        }
        setMatrixFromAngles(&obj->pos, fly->yaw, fly->pitch, 0);
        dist = ((gFlyerWaypointDive.x - obj->pos.x) * (gFlyerWaypointDive.x - obj->pos.x)) + ((gFlyerWaypointDive.y - obj->pos.y) * (gFlyerWaypointDive.y - obj->pos.y)) + ((gFlyerWaypointDive.z - obj->pos.z) * (gFlyerWaypointDive.z - obj->pos.z));
        if (dist <= 1.0f) {
            fly->state = 4;
            vec3Sub(&fly->dir.x, &gFlyerWaypointFinal.x, &obj->pos.x);
            func_802148FC(&fly->dir);
            fly->speed = func_80214450(&gFlyerWaypointFinal, &obj->pos) * 0.02f;
            fly->pitch += 0xB6;
            setMatrixFromAngles(&obj->pos, fly->yaw, fly->pitch, 0);
        }
        break;
    case 4:
        func_802146B4(&step, &fly->dir, fly->speed);
        func_802147E4(&obj->pos, &step);
        fly->pitch += 0x16C;
        setMatrixFromAngles(&obj->pos, fly->yaw, fly->pitch, 0);
        dist = ((gFlyerWaypointFinal.x - obj->pos.x) * (gFlyerWaypointFinal.x - obj->pos.x)) + ((gFlyerWaypointFinal.y - obj->pos.y) * (gFlyerWaypointFinal.y - obj->pos.y)) + ((gFlyerWaypointFinal.z - obj->pos.z) * (gFlyerWaypointFinal.z - obj->pos.z));
        if (dist <= 1.0f) {
            fly->state = 6;
            obj->flags |= 1;
        }
        break;
    case 6:
        break;
    }
    func_802217C0(obj, 0);
}
