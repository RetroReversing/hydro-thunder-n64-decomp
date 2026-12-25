typedef struct {
    s32 flags;
    void *owner;
    f32 pos[3];
    s32 id;
    s32 x18;
    s32 x1C;
    f32 volume;
    s32 pan;
    f32 radius;
    f32 invRadius;
    f32 volumePerRadius;
    f32 radiusSq;
    f32 invRadiusSq;
    f32 volumePerRadiusSq;
    f32 x40;
    s32 x44;
    s32 x48;
    s32 x4C;
    s32 x50;
} Sfx;
typedef struct {
    s32 head;
    s32 tail;
    s32 x8;
    s32 count;
} List;

s32 func_801C01A0(s32, f32 *);
s32 popListHead(void *);
s32 appendToPool(void *, s32);
void *copyVec3(f32 *, f32 *);
extern List D_802779B0;
extern char sActiveNodeList[];

s32 spawnSoundEffect(f32 *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4, s32 arg5) {
    f32 sp10;
    Sfx *sfx;
    s32 var;

    if (arg0 == NULL) {
        return 0;
    }
    if (func_801C01A0(arg1, &sp10) == 0) {
        return 0;
    }
    if (D_802779B0.count == 0) {
        return 0;
    }
    sfx = (Sfx *)popListHead(&D_802779B0);
    if (sfx == NULL) {
        return 0;
    }
    appendToPool(sActiveNodeList, (s32)sfx);
    sfx->flags = arg5;
    if (arg5 & 1) {
        sfx->owner = NULL;
    } else {
        sfx->owner = arg0;
    }
    copyVec3(sfx->pos, arg0);
    sfx->id = arg1;
    sfx->x18 = 0;
    sfx->x1C = 0;
    if (arg2 < 0.2f) {
        arg2 = 0.2f;
    } else if (arg2 > 1.0f) {
        arg2 = 1.0f;
    }
    sfx->volume = arg2 * 255.0f;
    if (arg4 < 0.0f) {
        arg4 = 0.0f;
    } else if (arg4 > 1.0f) {
        arg4 = 1.0f;
    }
    sfx->pan = (u32) (arg4 * 255.0f);
    if (arg3 < 1.0f) {
        arg3 = 1.0f;
    }
    sfx->invRadius = 1.0f / arg3;
    sfx->volumePerRadius = sfx->volume * sfx->invRadius;
    sfx->radius = arg3;
    sfx->radiusSq = arg3 * arg3;
    sfx->invRadiusSq = sfx->invRadius * sfx->invRadius;
    sfx->volumePerRadiusSq = sfx->volume * sfx->invRadiusSq;
    sfx->x40 = 8.381021e8f;
    var = 1;
    if (sp10 != -1.0f) {
        var = 0;
    }
    sfx->x44 = var;
    sfx->x48 = 0;
    sfx->x4C = 0;
    sfx->x50 = 0;
    return (s32)sfx;
}
