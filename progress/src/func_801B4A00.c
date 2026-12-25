void setMatrixFromAngles(void *, s32, s32, s32);
void *rotateVec2ByAngle(void *, s32);
s32 func_802217C0(void *, s32);

typedef struct {
    u32 state;
    u32 timer;
    f32 height;
    s32 yaw;
    s32 pitch;
    s32 spin;
    f32 x;
    f32 y;
    f32 z;
} PartState;

typedef struct {
    u8 pad0[0x10];
    PartState *state;
    u8 pad14[0x10];
    f32 x;
    f32 y;
    f32 z;
} PartNode;

void func_801B4A00(PartNode *node) {
    PartState *state;
    f32 offset[2];

    state = node->state;
    offset[0] = 1000.0f;
    offset[1] = 0.0f;
    state->spin += 0x1600;
    switch (state->state) {
    case 0:
        state->timer += 1;
        if (state->timer >= 0xB) {
            state->height = 0.2f;
            state->state = 1;
        }
        return;
    case 1:
        state->height *= 1.03f;
        if (state->height >= 750.0f) {
            state->height = 750.0f;
            state->state = 3;
            state->timer = 0;
            state->pitch += 0x55;
        }
        node->y = state->y + state->height;
        break;
    case 3:
        state->yaw -= 0x16C;
        state->timer += 0x16C;
        if (state->pitch < 0x11C6) {
            state->pitch += 0x55;
        }
        if (state->timer > 0xFFFF) {
            state->state = 5;
            state->timer = 0;
            state->pitch -= 0x55;
        }
        rotateVec2ByAngle(offset, state->yaw);
        offset[1] -= 1000.0f;
        node->x = state->x + offset[0];
        node->z = state->z + offset[1];
        break;
    case 5:
        state->height *= 0.98f;
        if (state->pitch > 0) {
            state->pitch -= 0x55;
        }
        if (state->height <= 0.2f) {
            state->height = 0.0f;
            state->state = 0;
            state->timer = 0;
            state->pitch = 0;
        }
        node->y = state->y + state->height;
        break;
    }
    setMatrixFromAngles(&node->x, state->yaw, state->pitch, 0);
    func_802217C0(node, 0);
}
