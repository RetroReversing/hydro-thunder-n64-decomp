typedef struct {
    s16 type;
    s16 mode;
    s32 unk4;
    f32 pos[3];
    s32 vel[2];
} Bobber;

typedef struct {
    s32 flags;
    char pad4[6];
    u16 kind;
    char padC[4];
    Bobber *bobber;
    char pad14[0x10];
    f32 pos[3];
    s32 vx;
    s32 pad34;
    s32 vz;
    char pad3C[0x6C];
    void (*update)(void *);
    void (*draw)(void *);
} BobNode;

void *allocObject(s32);
void updateBobbing(void *);
void func_80200EA0(void *);
void *initS32Pair(s32 *, s32, s32);
void *vec2Scale(void *, f32);
void *copyVec3(f32 *, f32 *);

s32 func_80200A2C(BobNode *node) {
    Bobber *obj;

    obj = allocObject(0x1C);
    if (obj == NULL) {
        node->flags |= 1;
        return 2;
    }
    {
        switch (node->kind) {
        case 2:
            obj->type = 6;
            obj->mode = 1;
            initS32Pair(obj->vel, node->vx, node->vz);
            break;
        case 4:
            obj->type = 4;
            obj->mode = 1;
            initS32Pair(obj->vel, node->vx, node->vz);
            break;
        case 6:
            obj->type = 2;
            obj->mode = 1;
            initS32Pair(obj->vel, node->vx, node->vz);
            vec2Scale(obj->vel, 25.0f);
            break;
        case 8:
            obj->type = 2;
            obj->mode = 1;
            initS32Pair(obj->vel, node->vx, node->vz);
            vec2Scale(obj->vel, 50.0f);
            break;
        case 10:
            obj->type = 2;
            obj->mode = 1;
            initS32Pair(obj->vel, node->vx, node->vz);
            vec2Scale(obj->vel, 100.0f);
            break;
        case 12:
            obj->type = 0;
            obj->mode = 1;
            initS32Pair(obj->vel, node->vx, node->vz);
            vec2Scale(obj->vel, 25.0f);
            break;
        case 14:
            obj->type = 0;
            obj->mode = 1;
            initS32Pair(obj->vel, node->vx, node->vz);
            vec2Scale(obj->vel, 50.0f);
            break;
        case 16:
            obj->type = 0;
            obj->mode = 1;
            initS32Pair(obj->vel, node->vx, node->vz);
            vec2Scale(obj->vel, 100.0f);
            break;
        case 1:
            obj->type = 6;
            obj->mode = 0;
            initS32Pair(obj->vel, node->vx, node->vz);
            break;
        case 3:
            obj->type = 4;
            obj->mode = 0;
            initS32Pair(obj->vel, node->vx, node->vz);
            break;
        case 5:
            obj->type = 2;
            obj->mode = 0;
            initS32Pair(obj->vel, node->vx, node->vz);
            vec2Scale(obj->vel, 25.0f);
            break;
        case 7:
            obj->type = 2;
            obj->mode = 0;
            initS32Pair(obj->vel, node->vx, node->vz);
            vec2Scale(obj->vel, 50.0f);
            break;
        case 9:
            obj->type = 2;
            obj->mode = 0;
            initS32Pair(obj->vel, node->vx, node->vz);
            vec2Scale(obj->vel, 100.0f);
            break;
        case 11:
            obj->type = 0;
            obj->mode = 0;
            initS32Pair(obj->vel, node->vx, node->vz);
            vec2Scale(obj->vel, 25.0f);
            break;
        case 13:
            obj->type = 0;
            obj->mode = 0;
            initS32Pair(obj->vel, node->vx, node->vz);
            vec2Scale(obj->vel, 50.0f);
            break;
        case 15:
            obj->type = 0;
            obj->mode = 0;
            initS32Pair(obj->vel, node->vx, node->vz);
            vec2Scale(obj->vel, 100.0f);
            break;
        default:
            node->flags |= 1;
            return 2;
        }
        copyVec3(obj->pos, node->pos);
        obj->unk4 = 0;
        node->update = updateBobbing;
        node->draw = func_80200EA0;
        node->bobber = obj;
        node->flags &= ~0x4000;
        updateBobbing(node);
        return 0;
    }
}
