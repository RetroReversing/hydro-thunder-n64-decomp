typedef struct LaunchState {
    s32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
    f32 m10;
    u8 m14;
    u8 m15;
    u8 m16;
    u8 m17;
    s32 m18;
    s32 *m1C;
    s32 *m20;
    struct Object *m24;
} LaunchState;

typedef struct Object {
    s32 flags;
    u8 pad4[6];
    u16 type;
    u8 padC[4];
    LaunchState *state;
    u8 pad14[0x10];
    u8 matrix[4];
    f32 y;
    u8 pad2C[0x7C];
    void (*update)(void *);
} Object;

void *setRotationFromSine(void *, s32);
void func_801BC698(void *);
void func_801BC8C0(void *);
extern LaunchState gPendingFlagA;
extern LaunchState gPendingFlagB;
extern LaunchState D_80276148;
extern LaunchState D_80276170;
extern LaunchState D_80276198;

s32 func_801BACB0(Object *obj) {
    LaunchState *state;

    switch (obj->type) {
    case 0x28:
        state = &D_80276148;
        state->m0 = 0;
        state->m4 = 0.0f;
        state->m14 = 0;
        state->m15 = 0;
        state->m16 = 0;
        state->m17 = 5;
        state->m18 = 0;
        state->m24 = obj;
        state->m8 = -1115.0f;
        state->mC = -990.0f;
        state->m10 = -990.0f;
        obj->flags |= 1;
        obj->y = -990.0f;
        obj->state = state;
        obj->update = func_801BC698;
        obj->flags |= 0x100000;
        break;
    case 0x2B:
        state = &D_80276148;
        state->m1C = &obj->flags;
        obj->state = state;
        obj->flags = (obj->flags | 2) & ~1;
        break;
    case 0x2E:
        state = &D_80276148;
        state->m20 = &obj->flags;
        obj->state = state;
        obj->flags |= 3;
        break;
    case 0x29:
        state = &D_80276170;
        state->m0 = 0;
        state->m4 = 0.0f;
        state->m14 = 0;
        state->m15 = 0;
        state->m16 = 0;
        state->m17 = 5;
        state->m18 = 0;
        state->m24 = obj;
        state->m8 = -1115.0f;
        state->mC = -990.0f;
        state->m10 = -990.0f;
        obj->flags |= 1;
        obj->y = -990.0f;
        obj->state = state;
        obj->update = func_801BC698;
        obj->flags |= 0x100000;
        break;
    case 0x2C:
        state = &D_80276170;
        state->m1C = &obj->flags;
        obj->state = state;
        obj->flags = (obj->flags | 2) & ~1;
        break;
    case 0x2F:
        state = &D_80276170;
        state->m20 = &obj->flags;
        obj->state = state;
        obj->flags |= 3;
        break;
    case 0x2A:
        state = &D_80276198;
        state->m0 = 0;
        state->m4 = 0.0f;
        state->m14 = 0;
        state->m15 = 0;
        state->m16 = 0;
        state->m17 = 5;
        state->m18 = 0;
        state->m24 = obj;
        state->m8 = -1115.0f;
        state->mC = -990.0f;
        state->m10 = -990.0f;
        obj->flags |= 1;
        obj->y = -990.0f;
        obj->state = state;
        obj->update = func_801BC698;
        obj->flags |= 0x100000;
        break;
    case 0x2D:
        state = &D_80276198;
        state->m1C = &obj->flags;
        obj->state = state;
        obj->flags = (obj->flags | 2) & ~1;
        break;
    case 0x30:
        state = &D_80276198;
        state->m20 = &obj->flags;
        obj->state = state;
        obj->flags |= 3;
        break;
    case 0x3C:
        state = &gPendingFlagA;
        state->m0 = 0;
        state->m4 = 0.0f;
        state->m8 = 0.0f;
        state->m10 = 0.0f;
        state->m14 = 0;
        state->m15 = 0;
        state->m16 = 0;
        state->m17 = 0;
        state->m18 = 0;
        state->m24 = obj;
        state->mC = 23660.0f;
        setRotationFromSine(obj->matrix, 0);
        obj->flags &= ~3;
        obj->state = state;
        obj->update = func_801BC8C0;
        obj->flags |= 0x100000;
        break;
    case 0x3D:
        state = &gPendingFlagB;
        state->m0 = 0;
        state->m4 = 0.0f;
        state->m8 = 0.0f;
        state->m10 = 0.0f;
        state->m14 = 0;
        state->m15 = 0;
        state->m16 = 0;
        state->m17 = 0;
        state->m18 = 0;
        state->m24 = obj;
        state->mC = 23660.0f;
        setRotationFromSine(obj->matrix, 0);
        obj->flags &= ~3;
        obj->state = state;
        obj->update = func_801BC8C0;
        obj->flags |= 0x100000;
        break;
    case 0x3E:
        state = &gPendingFlagB;
        state->m1C = &obj->flags;
        obj->state = state;
        obj->flags = (obj->flags | 2) & ~1;
        break;
    case 0x3F:
        state = &gPendingFlagA;
        state->m20 = &obj->flags;
        obj->state = state;
        obj->flags = (obj->flags | 2) & ~1;
        break;
    }
    return 0;
}
