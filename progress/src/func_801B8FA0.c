typedef struct {
    f32 low;
    f32 high;
    f32 limit;
    u16 angle;
    u16 baseAngle;
    u16 delay;
    s8 done;
    s8 rising;
    char pad14[0xC];
    u8 frameA;
    u8 frameB;
    u8 frameC;
    u8 frameD;
    s32 cuePending;
} WheelState;

typedef struct {
    char pad0[0x10];
    WheelState *state;
    char pad14[0x10];
    char matrix[8];
    f32 y;
} WheelObject;

s32 queueVehicleCue(void *, s32);
void *setRotationFromSine(void *, s32);
s32 func_802217C0(void *, s32);
s32 lerpAngle16(u16, s32, f32);
extern s32 sWheelSpinActive;
extern s32 sWheelSpinStartIndex;
extern u32 gSineIndex;

void func_801B8FA0(WheelObject *obj) {
    WheelState *state;
    f32 y;
    f32 step;
    u16 angle;

    state = obj->state;
    if (sWheelSpinActive != 0 && state->done == 0) {
        if (gSineIndex >= sWheelSpinStartIndex + state->delay) {
            if (state->rising != 0) {
                if (obj->y <= state->low) {
                    obj->y += 18.0f;
                } else {
                    if (state->cuePending != 0) {
                        queueVehicleCue(obj, 1);
                        state->cuePending = 0;
                    }
                    y = obj->y;
                    step = (state->limit + 0.25f - y) * 0.1f;
                    if (step > 18.0f) {
                        step = 18.0f;
                    } else if (step < 0.75f) {
                        state->limit = y + step;
                    }
                    obj->y += step;
                    if (state->high <= obj->y) {
                        angle = lerpAngle16(state->baseAngle, state->angle, 0.15f);
                        state->baseAngle = angle;
                        setRotationFromSine(obj->matrix, angle);
                    }
                    if (obj->y >= state->limit) {
                        state->done = 1;
                        obj->y = state->limit;
                        setRotationFromSine(obj->matrix, state->angle);
                        state->baseAngle = state->angle;
                    }
                }
            } else {
                if (obj->y >= state->low) {
                    obj->y -= 18.0f;
                } else {
                    if (state->cuePending != 0) {
                        queueVehicleCue(obj, 1);
                        state->cuePending = 0;
                    }
                    y = obj->y;
                    step = (state->limit - 0.25f - y) * 0.1f;
                    if (step < -18.0f) {
                        step = -18.0f;
                    } else if (step > -0.75f) {
                        state->limit = y + step;
                    }
                    obj->y += step;
                    if (obj->y <= state->high) {
                        angle = lerpAngle16(state->baseAngle, state->angle, 0.15f);
                        state->baseAngle = angle;
                        setRotationFromSine(obj->matrix, angle);
                    }
                    if (obj->y <= state->limit) {
                        state->done = 1;
                        obj->y = state->limit;
                        setRotationFromSine(obj->matrix, state->angle);
                        state->baseAngle = state->angle;
                    }
                }
            }
        }
        func_802217C0(obj, 0);
    }
    if (++state->frameA >= 24) {
        state->frameA = 0;
    }
    if (++state->frameB >= 24) {
        state->frameB = 0;
    }
    if (++state->frameC >= 30) {
        state->frameC = 0;
    }
    if (++state->frameD >= 30) {
        state->frameD = 0;
    }
}
