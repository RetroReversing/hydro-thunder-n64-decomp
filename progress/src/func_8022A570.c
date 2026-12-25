typedef struct { f32 x; f32 z; } Pair357;
typedef struct { s32 x; s32 y; s32 z; } Pos357;
typedef struct { u8 pad0[0x84]; f32 x; f32 z; } Target357;
typedef struct { u8 pad0[8]; Pos357 *pos; u8 padC[0x44]; Target357 *target; u8 pad54[0x90]; s32 cell; } Effect357;
extern Pair357 D_80271CC8[];
extern Pair357 D_80271D30[];
extern s32 D_802897B8;
typedef struct { f32 x; f32 y; f32 z; } Vec357;
extern Vec357 D_802897BC;
extern Vec357 D_802897C8;
extern u32 gSineIndex;
extern s32 sEffectTrackCell;
extern char gSineTable[];
void *initS32Pair(s32 *pair, s32 first, s32 second);
void *vec2Normalize(void *vec);
void *vec2Scale(void *vec, f32 scale);
void *rotateVec2ByAngle(void *vec, s32 angle);
void *findCellAtPoint(s32 hintNode, f32 x, f32 z);

void func_8022A570(Effect357 *effect, u32 type) {
    f32 dir[2];
    f32 wave;
    f32 y;
    f32 ty;

    wave = *(f32 *) (gSineTable + ((gSineIndex << 6) & 0x3FC0));
    if (type >= 13) {
        type = 0;
    }
    y = D_80271CC8[type].x + wave * 3.5f;
    ty = D_80271CC8[type].z + wave * 1.5f;
    D_802897BC.y = y;
    D_802897C8.y = ty;
    D_802897B8 += 0x12C;
    initS32Pair((s32 *) dir, effect->pos->x, effect->pos->z);
    vec2Normalize(dir);
    vec2Scale(dir, wave * D_80271D30[type].x + D_80271D30[type].z);
    rotateVec2ByAngle(dir, D_802897B8);
    D_802897BC.x = dir[0] + effect->target->x;
    D_802897BC.z = dir[1] + effect->target->z;
    D_802897C8.x = effect->target->x;
    D_802897C8.z = effect->target->z;
    sEffectTrackCell = (s32) findCellAtPoint(effect->cell, D_802897BC.x, D_802897BC.z);
}
