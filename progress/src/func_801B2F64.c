typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    s32 flags;
    Vec3f *points[7];
    Vec3f dirs[7];
    Vec2f normals[7];
    s32 unkAC;
    s32 unkB0;
    u8 padB4[0x18];
    f32 unkCC;
    f32 unkD0;
    s32 unkD4;
    s32 padD8;
    s32 unkDC;
    s32 unkE0;
    s32 unkE4;
    void *unkE8;
    s32 padEC;
    void *unkF0;
    void *unkF4;
} PathState;
typedef struct {
    s32 flags;
    u8 pad4[8];
    s32 unkC;
    PathState *state;
    u8 pad14[0x94];
    void *update;
} Node;

void *allocObject(s32);
f32 *vec3Sub(f32 *, f32 *, f32 *);
void vec2Normalize(void *);
extern void *D_80275028;
extern Vec3f D_8026866C[];
extern void drawRotatedPart();
extern void updateVehicleSparks();
extern void updateWaypointProgress();

s32 func_801B2F64(Node *node) {
    PathState *state;
    u32 i;
    s32 j;
    Vec3f *start;
    Vec3f *end;

    state = allocObject(0xF8);
    if (state == NULL) {
        node->flags |= 1;
        return 0;
    }
    D_80275028 = state;
    node->state = state;
    node->update = updateVehicleSparks;
    node->flags |= 2;
    state->flags = 0;
    for (i = 0, j = 0; i < 7; i++) {
        state->points[i] = &D_8026866C[j];
        start = &D_8026866C[j++];
        end = &D_8026866C[j++];
        vec3Sub(&state->dirs[i].x, &end->x, &start->x);
        state->normals[i].x = -state->dirs[i].z;
        state->normals[i].y = state->dirs[i].x;
        vec2Normalize(&state->normals[i]);
    }
    state->unkE4 = node->unkC;
    state->unkB0 = 4;
    state->unkF0 = updateWaypointProgress;
    state->unkAC = 0;
    state->unkE8 = state;
    state->unkD4 = 0;
    state->unkDC = 0;
    state->unkE0 = 0;
    state->unkF4 = drawRotatedPart;
    state->unkCC = 1.0f;
    state->unkD0 = 1.0f;
    return 0;
}
