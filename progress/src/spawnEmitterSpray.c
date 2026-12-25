typedef struct { f32 x; f32 y; f32 z; } Vec3f;

typedef struct {
    s32 kind;
    s32 pad04;
    Vec3f posA;
    Vec3f posB;
    Vec3f velA;
    Vec3f velB;
    f32 angle;
    f32 angleStep;
    void *cell;
    void *group;
    f32 fade;
} NodeRec;

typedef struct {
    f32 pos[3];
    f32 mtx[3][3];
} Xform;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    Vec3f dir;
} Point;

typedef struct {
    s32 flags;
    u8 pad04[0x20];
    Xform xform;
    u8 pad54[0x28];
    void *cell;
} Craft;

typedef struct {
    s32 kind;
    s32 *flags;
    Craft *craft;
    void *decal;
    s8 enabled;
    u8 count;
    u8 phase;
    u8 timer;
    s32 pad14;
    f32 *offsetA;
    f32 *offsetB;
    Point points[1];
    Vec2f hist[2][1];
} Emitter;

extern const f32 gEmitterGravity[];
extern f32 *gEmitterDecalMtx;

void *normalizeVec3OrAxisX(void *);
void *findCellAtPoint(void *, f32, f32);
void *mat3MulVec3(void *, void *, void *);
f32 *vec3Scale(void *, void *, f32);
Vec3f *vec3Add(void *, void *);
Vec3f *vec3ScaleInPlace(void *, f32);
NodeRec *allocNodeAtPoint(Vec2f *);

/* Spawns one spray particle at an emitter point that is touching the surface and moving fast enough. Kind 0 sprays on forward motion and kind 1 on reverse motion; launch velocity follows the craft's direction at that point and is rotated by gEmitterDecalMtx when a decal is active. */
void spawnEmitterSpray(const Emitter *emitter, const Craft *craft, Vec2f *point, u32 index, f32 y, f32 height) {
    Vec3f delta;
    Vec3f dir;
    Vec3f kick;
    const Vec2f *prevPoint;
    const Point *emitPoint;
    f32 dirX;
    const f32 (*mtx)[3];
    f32 dirZ;
    NodeRec *node;
    void *cell;
    s32 kind;
    f32 speed;
    f32 lift;
    f32 fadeT;

    prevPoint = &emitter->hist[1 - emitter->phase][index];
    mtx = craft->xform.mtx;
    emitPoint = &emitter->points[index];
    dirX = mtx[0][0] * emitPoint->dir.x + mtx[2][0] * emitPoint->dir.z;
    dirZ = mtx[0][2] * emitPoint->dir.x + mtx[2][2] * emitPoint->dir.z;
    dir.x = dirX;
    dir.y = 0.0f;
    dir.z = dirZ;
    kind = emitter->kind;
    cell = craft->cell;
    normalizeVec3OrAxisX(&dir);
    delta.x = point->x - prevPoint->x;
    delta.y = 0.0f;
    delta.z = point->y - prevPoint->y;
    speed = delta.x * dir.x + delta.z * dir.z;
    switch (kind) {
    case 0:
        if (speed <= 0.2f) {
            return;
        }
        {
            Vec3f temp;

            speed *= 0.5f;
            if (speed < delta.y) {
                speed = delta.y;
            } else if (speed > 1.0f) {
                speed = 1.0f;
            }
            node = allocNodeAtPoint(point);
            if (node == 0) {
                return;
            }
            node->pad04 = *emitter->flags;
            lift = height - y;
            if (lift > 10.0f) {
                lift = 10.0f;
            }
            fadeT = speed * 0.16666667f;
            node->fade = fadeT * 0.75f + (1.0f - fadeT) * 0.1f;
            node->posB.x = point->x;
            node->posB.y = height + 2.0f;
            node->posB.z = point->y;
            node->velB.x = dir.x * speed;
            node->velB.y = lift * speed * 0.075f;
            node->velB.z = dir.z * speed;
            vec3Add(&node->velB, &delta);
            node->posA.x = node->posB.x;
            node->posA.y = node->posB.y;
            node->posA.z = node->posB.z;
            vec3Add(&node->posA, &node->velB);
            node->velA.x = node->velB.x;
            node->velA.y = node->velB.y;
            node->velA.z = node->velB.z;
            vec3ScaleInPlace(&node->velA, 1.2f);
            node->angleStep = 0.1f;
            node->angle = 3.0f;
            node->velA.y += gEmitterGravity[kind] * 0.5f * speed;
            if (gEmitterDecalMtx != 0) {
                temp = node->velA;
                mat3MulVec3(&node->velA, gEmitterDecalMtx, &temp);
                temp = node->velB;
                mat3MulVec3(&node->velB, gEmitterDecalMtx, &temp);
            }
        }
        break;
    case 1:
        if (speed >= -0.5f) {
            return;
        }
        {
            Vec3f temp;

            speed *= -0.1342775f;
            if (speed < delta.y) {
                speed = delta.y;
            } else if (speed > 6.0f) {
                speed = 6.0f;
            }
            node = allocNodeAtPoint(point);
            if (node == 0) {
                return;
            }
            node->pad04 = *emitter->flags;
            vec3Scale(&kick, &delta, 1.0f);
            lift = height - y;
            if (lift > 10.0f) {
                lift = 10.0f;
            }
            node->posB.x = point->x;
            node->posB.y = height + 1.0f;
            node->posB.z = point->y;
            node->velB.x = dir.x * speed;
            node->velB.y = lift * speed * 0.15f;
            node->velB.z = dir.z * speed;
            vec3Add(&node->velB, &kick);
            node->posA.x = node->posB.x;
            node->posA.y = node->posB.y;
            node->posA.z = node->posB.z;
            vec3Add(&node->posA, &node->velB);
            node->velA.x = node->velB.x;
            node->velA.y = node->velB.y;
            node->velA.z = node->velB.z;
            vec3ScaleInPlace(&node->velA, 1.2f);
            node->velA.y += gEmitterGravity[kind] * 0.5f * speed;
            node->angle = 3.0f;
            node->angleStep = 0.1f;
            if (gEmitterDecalMtx != 0) {
                temp = node->velA;
                mat3MulVec3(&node->velA, gEmitterDecalMtx, &temp);
                temp = node->velB;
                mat3MulVec3(&node->velB, gEmitterDecalMtx, &temp);
            }
        }
        break;
    }
    node->cell = findCellAtPoint(cell, node->posA.x, node->posA.z);
    node->group = craft;
    node->kind = kind;
}
