typedef struct { f32 x; f32 y; f32 z; } Vec3f;
typedef struct {
    Vec3f pos;
    u8 padC[0x24 - 0xC];
    Vec3f dir;
} Body;
typedef struct {
    u8 pad0[0x88];
    f32 velX;
    f32 velY;
    f32 velZ;
    u8 pad94[0xE0 - 0x94];
    Body *body;
} Phys;
typedef struct {
    u32 flags;
    u8 pad4[0x20 - 4];
    s32 angleX;
    s32 angleY;
    s32 angleZ;
    u8 pad2C[0x34 - 0x2C];
    f32 scale;
} Effect;
typedef struct {
    s32 flags;
    u8 pad4[0x84 - 4];
    f32 x;
    f32 y;
} Track;
typedef struct {
    s32 cell;
    s32 pad4;
    s32 node;
    u8 padC[0x54 - 0xC];
    f32 boost;
    u8 pad58[0x68 - 0x58];
    s32 heading;
    u8 pad6C[0x9C - 0x6C];
    Phys *phys;
    u8 padA0[0xC4 - 0xA0];
    Vec2f dir;
    u8 padCC[0xFC - 0xCC];
    Effect *effect;
    Track *track;
} Obj;

void updateObjectCell(void *);
f32 getSurfaceHeightAt(s32, f32, f32);
void *findCellAtPoint(s32, f32, f32);
void updateVehicleEffects(void *);
void *setMatrixFromAngles(void *, s32, s32, s32);
s32 findBoundsNodeAt(s32 *, void *, s32);
void updateTrackSample(s32, void *, void *);
f32 vec2LengthSafe(void *);
void *rotateVec2ByAngle(void *, s32);
s32 atan2Angle16(f32, f32);
extern u32 hudState;

/* Per-frame drive update for one racing vehicle: steering, throttle and boost,
 * ground contact, yaw/pitch/roll, effects, and track position. */
void updateVehicleDrive(Obj *vehicle, f32 steerInput, f32 throttleInput) {
    Vec2f heading;
    Vec2f vel;
    Vec2f point;
    s32 node;
    s32 pitch;
    s32 yaw;
    Body *body;
    Vec3f *pos;
    s32 cell;
    s32 found;
    f32 height;
    f32 turn;
    f32 boost;
    f32 push;
    f32 speed;
    f32 ground;

    body = vehicle->phys->body;
    cell = vehicle->cell;
    heading.x = body->dir.x;
    heading.y = body->dir.z;
    pos = &body->pos;
    if (hudState >= 3) {
        height = body->pos.y - getSurfaceHeightAt(cell, body->pos.x, body->pos.z);
        turn = steerInput;
        if (height > 7.5f) {
            turn = 0.0f;
        } else if (height > 0.0f) {
            turn = steerInput * (1.0f - height * 0.13333334f);
        }
        rotateVec2ByAngle(&heading, turn * 500.0f);
        vehicle->heading = atan2Angle16(heading.x, heading.y);
        vel.x = vehicle->phys->velX;
        vel.y = vehicle->phys->velZ;
        if (vehicle->boost < 0.0f) {
            boost = vehicle->boost + 1.3f;
            if (boost > 1.0f) {
                boost = 1.0f;
            }
            throttleInput *= boost;
        }
        if (throttleInput > 0.0f) {
            push = throttleInput * 1.5f;
        } else {
            push = 0.0f;
        }
        vel.x += push * heading.x;
        vel.y += push * heading.y;
        vel.x *= 0.94f;
        vel.y *= 0.94f;
        speed = vec2LengthSafe(&vel);
        vehicle->phys->velX = vel.x;
        vehicle->phys->velZ = vel.y;
        pos->x += vel.x;
        pos->z += vel.y;
        speed *= 20.454544f;
        found = (s32) findCellAtPoint(cell, pos->x, pos->z);
        if (found != 0) {
            cell = found;
        }
        turn = pos->y;
        ground = getSurfaceHeightAt(cell, pos->x, pos->z) + speed * 0.01f;
        if (turn < ground + 0.1f) {
            pos->y += (ground - turn) * 0.25f;
            vehicle->phys->velY = 0.0f;
        } else if (ground - 0.1f < turn) {
            vehicle->phys->velY -= 0.125f;
            pos->y += vehicle->phys->velY;
        }
        if (pos->y < ground - 10.0f) {
            pos->y = ground - 10.0f;
        }
        yaw = vehicle->heading + (s32) (steerInput * 1000.0f);
        if (speed > 0.0f) {
            pitch = speed * -2.0f;
        } else {
            pitch = 0;
        }
        setMatrixFromAngles(body, yaw, pitch, steerInput * speed * -40.0f);
    } else {
        vehicle->heading = atan2Angle16(heading.x, heading.y);
    }
    if (vehicle->effect != 0) {
        vehicle->effect->scale = 0.75f;
        vehicle->effect->angleX = vehicle->heading;
        vehicle->effect->angleY = 0;
        vehicle->effect->angleZ = 0;
        if (vehicle->track->flags & 3) {
            vehicle->effect->flags |= 1;
        } else {
            vehicle->effect->flags &= ~1;
        }
    }
    vehicle->dir = heading;
    updateVehicleEffects(vehicle);
    updateObjectCell(vehicle);
    point.x = vehicle->track->x;
    point.y = vehicle->track->y;
    if (findBoundsNodeAt(&node, &point, vehicle->node) != 0) {
        updateTrackSample(node, &point, vehicle);
    }
}
