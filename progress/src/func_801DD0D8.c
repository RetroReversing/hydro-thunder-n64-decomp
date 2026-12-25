typedef struct { f32 x, y, z; } V3;

typedef struct {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[4];
    f32 unk2C;
} Source;

typedef struct {
    u8 pad0[0xE0];
    Source *source;
} Body;

typedef struct {
    s32 flags;
    f32 limit;
    V3 corner[4];
    void *cell[4];
    V3 pos;
    f32 floor;
    s32 pair[2];
} Trail;

extern void computeBoundsExtents(void *, V3 *, V3 *);
extern void initS32Pair(void *, f32, s32);
extern void *copyVec3(f32 *, f32 *);
extern void *findCellAtPoint(s32, f32, f32);

void func_801DD0D8(Trail *trail, void *shape, V3 *pos, f32 limit, s32 flags, Body *body) {
    V3 min;
    V3 max;
    f32 x;
    f32 z;
    u32 i;

    trail->limit = limit;
    computeBoundsExtents(shape, &max, &min);
    if (max.x - min.x < 1.0f) {
        max.x = 0.70710677f;
        min.x = -0.70710677f;
    }
    if (max.z - min.z < 1.0f) {
        max.z = 0.70710677f;
        min.z = -0.70710677f;
    }
    x = pos->x;
    z = pos->z;
    trail->corner[0].x = 0.0f;
    trail->corner[0].y = 0.3f;
    trail->corner[0].z = min.z;
    trail->corner[1].x = min.x;
    trail->corner[1].y = 0.3f;
    trail->corner[1].z = 0.0f;
    trail->corner[2].x = 0.0f;
    trail->corner[2].y = 0.3f;
    trail->corner[2].z = max.z;
    trail->corner[3].x = max.x;
    trail->corner[3].y = 0.3f;
    trail->corner[3].z = 0.0f;
    for (i = 0; i < 4; i++) {
        trail->cell[i] = findCellAtPoint(0, x + trail->corner[i].x, z + trail->corner[i].z);
    }
    trail->flags = flags;
    if (flags & 4) {
        copyVec3(&trail->pos.x, &pos->x);
        trail->pos.y -= 50.0f;
        trail->floor = min.y;
        initS32Pair(trail->pair, -body->source->unk2C, body->source->unk24);
    }
}
