typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    s32 flags;
    f32 lift;
    Vec3f corner[4];
    void *cell[4];
    Vec3f anchor;
    f32 spring;
    f32 damper;
    f32 steerZ;
} HullParams;
typedef struct {
    u8 pad0[4];
    f32 mass;
    u8 pad8[0x64 - 8];
    f32 m64;
    f32 m68;
    f32 m6C;
    f32 m70;
    f32 m74;
    u8 pad78[0x88 - 0x78];
    f32 m88[3];
    f32 m94[3];
    Vec3f mA0;
} Body;
typedef struct {
    u8 pad0[0x14];
    Body *body;
    u8 pad18[4];
    HullParams *params;
    u8 pad20[4];
    Vec3f pos;
    f32 rot[1];
    f32 speed;
    u8 pad38[8];
    f32 m40;
    u8 pad44[4];
    f32 m48;
    f32 m4C;
    f32 m50;
    u8 pad54[0x7C - 0x54];
    void *cell;
} Boat;

extern f32 waterVertDamping;
extern f32 waterSpinDamping;
f32 sampleSurfaceHeight(void *, f32, f32);
void *findCellAtPoint(void *, f32, f32);
void *copyVec3(Vec3f *, Vec3f *);
void *mat3MulVec3(Vec3f *, f32 *, Vec3f *);
void *mat3TransformVec3(Vec3f *, f32 *, f32 *);
void *vec3Add(Vec3f *, Vec3f *);
void *vec3Sub(Vec3f *, Vec3f *, Vec3f *);
void *vec3ScaleAxes(f32 *, f32, f32, f32);
void *vec3ScaleInPlace(Vec3f *, f32);
void applyImpulseAtPoint(Body *, Vec3f *, Vec3f *);
void addRotatedOffsetToPos(Body *, Vec3f *);
void *initS32Pair(f32 *, f32, f32);
void *setVec3(Vec3f *, f32, f32, f32);

/* Applies buoyancy at the hull sample points, water damping, and the anchor/steering spring forces for one boat. */ void updateBoatHullForces(Boat *boat) {
    Vec3f samplePts[5];
    Vec3f impulse;
    f32 depths[5];
    f32 steerPair[2];
    Body *body;
    HullParams *params;
    void *cell;
    u32 submergedCount;
    u32 i;
    f32 depth;
    f32 sumDepth;
    f32 surfaceY;

    body = boat->body;
    params = boat->params;
    if (boat->cell != NULL) {
        depth = sampleSurfaceHeight(boat->cell, boat->pos.x, boat->pos.z) - boat->pos.y;
        copyVec3(&samplePts[0], &boat->pos);
        if (depth < 1.0f) {
            depth *= 1.25f;
        }
        depths[0] = depth;
        sumDepth = depth;
        submergedCount = 1;
    } else {
        sumDepth = 0.0f;
        submergedCount = 0;
    }
    for (i = 0; i < 4; i++) {
        mat3MulVec3(&samplePts[submergedCount], boat->rot, &params->corner[i]);
        vec3Add(&samplePts[submergedCount], &boat->pos);
        cell = findCellAtPoint(params->cell[i], samplePts[submergedCount].x, samplePts[submergedCount].z);
        if (cell == NULL) {
            surfaceY = samplePts[submergedCount].y;
        } else {
            params->cell[i] = cell;
            surfaceY = sampleSurfaceHeight(cell, samplePts[submergedCount].x, samplePts[submergedCount].z);
        }
        depth = surfaceY - samplePts[submergedCount].y;
        if (depth > 0.0f) {
            if (depth < 1.0f) {
                depth *= 1.25f;
            }
            depths[submergedCount] = depth;
            sumDepth += depth;
            submergedCount++;
        }
    }
    if (submergedCount == 1) {
        body->m74 += params->lift * depths[0];
    } else {
        impulse.x = impulse.z = 0.0f;
        for (i = 0; i < submergedCount; i++) {
            impulse.y = params->lift * depths[i];
            applyImpulseAtPoint(body, &samplePts[i], &impulse);
        }
    }
    if (sumDepth > 0.0f) {
        vec3ScaleAxes(body->m88, 0.95f, waterVertDamping, 0.95f);
        vec3ScaleInPlace(&body->mA0, waterSpinDamping);
    } else {
        vec3ScaleAxes(body->m88, 0.95f, 0.999f, 0.95f);
        vec3ScaleInPlace(&body->mA0, 0.999f);
    }
    if (params->flags & 1) {
        sumDepth = (f32) submergedCount * 0.13f;
        sumDepth += 0.06f;
        mat3TransformVec3(&samplePts[0], boat->rot, body->m94);
        if (samplePts[0].z * boat->speed >= 0.0f) {
            body->m6C = sumDepth * (boat->speed >= 0.0f ? boat->speed : -boat->speed);
        } else {
            body->m6C = 0.0f;
        }
        if (samplePts[0].x * boat->m4C <= 0.0f) {
            body->m64 = sumDepth * (boat->m4C >= 0.0f ? boat->m4C : -boat->m4C);
        } else {
            body->m64 = 0.0f;
        }
    }
    if ((params->flags & 2) && boat->m40 < 0.0f) {
        impulse.x = impulse.y = 0.0f;
        sumDepth = boat->speed;
        if (sumDepth > 0.0f) {
            impulse.z = (1.15f - sumDepth) * -256789.0f;
        } else {
            impulse.z = (sumDepth + 1.15f) * 256789.0f;
        }
        addRotatedOffsetToPos(body, &impulse);
    }
    if (params->flags & 4) {
        sumDepth = (params->anchor.x - boat->pos.x) * (params->anchor.x - boat->pos.x)
            + (params->anchor.y - boat->pos.y) * (params->anchor.y - boat->pos.y)
            + (params->anchor.z - boat->pos.z) * (params->anchor.z - boat->pos.z);
        samplePts[1].x = samplePts[1].z = 0.0f;
        samplePts[1].y = params->spring;
        mat3MulVec3(&samplePts[0], boat->rot, &samplePts[1]);
        vec3Add(&samplePts[0], &boat->pos);
        vec3Sub(&impulse, &params->anchor, &boat->pos);
        sumDepth *= 0.25f;
        impulse.x *= sumDepth;
        impulse.z *= sumDepth;
        impulse.y *= sumDepth + sumDepth;
        applyImpulseAtPoint(body, &samplePts[0], &impulse);
        initS32Pair(steerPair, boat->m48, boat->m50);
        sumDepth = steerPair[0] * params->damper + steerPair[1] * params->steerZ;
        setVec3(&samplePts[0], 0.0f, sumDepth * 11111.111f * body->mass, 0.0f);
        addRotatedOffsetToPos(boat->body, &samplePts[0]);
        body->m68 = 0.05f;
    }
}
