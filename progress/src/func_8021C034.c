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
    s32 group;
    s32 pad48[3];
    s32 age;
} NodeRec;

typedef struct {
    f32 pos[3];
    f32 mtx[3][3];
} Xform;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 pad[3];
} Point;

typedef struct {
    s32 flags;
    u8 pad04[0x20];
    Xform xform;
    u8 pad54[0x28];
    s32 cell;
    u8 pad80[4];
    f32 x;
    f32 z;
    f32 height;
} Craft;

typedef struct {
    u8 pad00[4];
    s32 active;
    s32 stamp;
    f32 mtx[9];
} Decal;

typedef struct {
    s32 kind;
    s32 *flags;
    Craft *craft;
    Decal *decal;
    s8 enabled;
    u8 count;
    u8 phase;
    u8 timer;
    s32 pad14;
    f32 *offsetA;
    f32 *offsetB;
    Point points[1];
    Vec2f hist[2];
} Emitter;

typedef struct {
    u8 pad00[0x64];
    void **cells;
    u32 cellCount;
} CellSet;

extern NodeRec *gNodeList;
extern u32 gNodeCount;
extern Emitter D_80285C90[];
extern f32 D_8027082C[];
extern const f32 gEmitterGravity[];
extern s32 D_80270814[];
extern s32 gSineIndex;
extern CellSet *sEffectTrackCell;
extern f32 *gEmitterDecalMtx;

s32 countNodesInGroup(s32 group);
void *findCellAtPoint(s32 hintNode, f32 x, f32 z);
void removeNodeSwapLast(void *slot);
f32 sampleSurfaceHeight(void *cell, f32 x, f32 z);
void func_8021D034(void);
void func_8021F4E8(void *out, void *cell, f32 x, f32 z);
void func_8021CC44(f32 *mtx, Vec3f *normal);
void spawnEmitterSpray(Emitter *emitter, Craft *craft, Vec2f *point, u32 index, f32 y, f32 height);

/* Zero unless the address is in the CPU's direct-mapped segments. */
#define kernelPointerOrNull(p) ((u32) (p) >= 0x80000000 ? (p) : 0)

static inline s32 cellInSet(CellSet *set, void *cell) {
    void **list;
    u32 n;
    u32 k;

    n = set->cellCount;
    list = set->cells;
    for (k = 0; k < n; k++, list++) {
        if (cell == *list) {
            break;
        }
    }
    return k < n;
}

void func_8021C034(void) {
    Vec3f local;
    Vec3f normal;
    u32 i;
    s32 kind;
    NodeRec *node;
    Vec3f *low;
    Emitter *emitter;
    Craft *craft;
    void *cell;
    Vec2f *point;
    Point *src;
    Xform *xf;
    const f32 (*mtx)[3];
    f32 *pos;
    f32 drag;
    f32 y;
    f32 height;
    u32 j;
    u8 slot;
    Point *srcA;

    node = gNodeList;
    for (i = 0; i < gNodeCount; i++, node++) {
        kind = node->kind;
        drag = D_8027082C[kind];
        node->age++;
        node->posA.x += node->velA.x;
        node->posA.y += node->velA.y;
        node->posA.z += node->velA.z;
        node->posB.x += node->velB.x;
        node->posB.y += node->velB.y;
        node->posB.z += node->velB.z;
        node->velA.x *= drag;
        node->velA.y *= drag;
        node->velA.z *= drag;
        node->velB.x *= drag;
        node->velB.y *= drag;
        node->velB.z *= drag;
        node->velA.y += gEmitterGravity[kind];
        node->velB.y += gEmitterGravity[kind];
        node->angle += node->angleStep;
        if (node->posA.y > node->posB.y) {
            low = &node->posA;
        } else {
            low = &node->posB;
        }
        if ((s32) (node->cell = findCellAtPoint((s32) node->cell, low->x, low->z)) >= 0) {
            node->cell = 0;
        }
        if (node->cell == 0 || (low->y < sampleSurfaceHeight(node->cell, low->x, low->z) && node->velA.y < 0.0f && node->velB.y < 0.0f)) {
            removeNodeSwapLast(node);
            i--;
        }
    }
    func_8021D034();
    for (i = 0; i < 0x50; i++) {
        emitter = &D_80285C90[i];
        if (emitter->enabled) {
            if (countNodesInGroup((s32) emitter->craft) >= 10) {
                emitter->phase = 2;
            } else {
                if ((*emitter->flags & 1) || (craft = emitter->craft, craft->flags & 0x40003) || (cell = (void *) craft->cell, cell = (void *) kernelPointerOrNull(cell)) == 0 || (xf = &craft->xform, craft->height < xf->pos[1] - sampleSurfaceHeight(cell, xf->pos[0], xf->pos[2])) || (sEffectTrackCell != 0 && !cellInSet(sEffectTrackCell, cell))) {
                    emitter->phase = 2;
                } else {
                    slot = emitter->phase;
                    if (slot == 2) {
                        slot = 0;
                    }
                    kind = emitter->kind;
                    point = &emitter->hist[slot];
                    mtx = xf->mtx;
                    pos = xf->pos;
                    for (j = 0; j < emitter->count; j++, point++) {
                        srcA = &emitter->points[j];
                        if (kind == 0) {
                            local.x = srcA->x;
                            local.y = srcA->y + *emitter->offsetA;
                            local.z = srcA->z;
                        } else {
                            local.x = srcA->x;
                            local.y = srcA->y + *emitter->offsetB;
                            local.z = srcA->z;
                        }
                        point->x = mtx[0][0] * local.x + mtx[1][0] * local.y + mtx[2][0] * local.z + pos[0];
                        point->y = mtx[0][2] * local.x + mtx[1][2] * local.y + mtx[2][2] * local.z + pos[2];
                    }
                    if (emitter->phase != 2) {
                        if (--emitter->timer == 0) {
                            emitter->timer = D_80270814[kind];
                            point = &emitter->hist[slot];
                            if (emitter->decal->stamp != gSineIndex) {
                                emitter->decal->stamp = gSineIndex;
                                emitter->decal->active = 0;
                                func_8021F4E8(&normal, cell, craft->x, craft->z);
                                if (!(normal.x == 0.0f && normal.y == 1.0f && normal.z == 0.0f)) {
                                    emitter->decal->active = 1;
                                    func_8021CC44(emitter->decal->mtx, &normal);
                                }
                            }
                            if (emitter->decal->active == 0) {
                                gEmitterDecalMtx = 0;
                            } else {
                                gEmitterDecalMtx = emitter->decal->mtx;
                            }
                            src = emitter->points;
                            for (j = 0; j < emitter->count; j++, src++, point++) {
                                if (kind == 0) {
                                    y = mtx[0][1] * src->x + mtx[1][1] * (src->y + *emitter->offsetA) + mtx[2][1] * src->z + pos[1];
                                } else {
                                    y = mtx[0][1] * src->x + mtx[1][1] * (src->y + *emitter->offsetB) + mtx[2][1] * src->z + pos[1];
                                }
                                height = sampleSurfaceHeight(cell, point->x, point->y);
                                if (y < height) {
                                    spawnEmitterSpray(emitter, craft, point, j, y, height);
                                }
                            }
                        }
                        emitter->phase = 1 - emitter->phase;
                    } else {
                        emitter->phase = 1;
                    }
                }
            }
        }
    }
}
