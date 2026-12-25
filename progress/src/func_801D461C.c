void emptyPairCallback();
s32 func_801D4E20(void *);
s32 advanceRampStep(void *);
void setObjectMode(void *, s32);
void setFlagMaybePlaySound(s32 *, s32);

typedef struct {
    u8 pad0[4];
    u16 state;
    u16 timer;
    f32 unk8;
    f32 unkC;
    f32 progress;
    u8 pad14[0x23];
    s8 mode;
} Ctrl801D461C;

typedef struct {
    s32 flags;
    u8 pad4[0x14];
    s32 soundFlags;
    f32 speed;
    u8 pad20[0xC4];
    u8 sub[4];
} Owner801D461C;

void func_801D461C(Ctrl801D461C *ctrl, Owner801D461C *owner) {
    s32 state;

    if (owner->speed > 0.0f) {
        state = ctrl->state;
        if ((u32) state >= 3) {
            goto neg;
        }
        if (state != 1) {
            if (state < 2) {
                if (state == 0) {
                    ctrl->state = 1;
                    ctrl->timer = 0;
                    ctrl->unk8 = 0.0f;
                    ctrl->unkC = 0.0f;
                    ctrl->progress = 0.0f;
                    ctrl->mode = 0;
                    setObjectMode(owner->sub, 1);
                    return;
                }
            }
        } else {
            if (func_801D4E20(ctrl)) {
                ctrl->mode = 5;
                ctrl->state = 2;
                ctrl->progress = 0.0f;
                setFlagMaybePlaySound(&owner->soundFlags, owner->flags & 2);
                setObjectMode(owner->sub, 2);
                emptyPairCallback(ctrl, owner);
                return;
            }
            if (ctrl->timer == 0x2E) {
                ctrl->mode = 2;
            }
            emptyPairCallback(ctrl, owner);
        }
        return;
    }

neg:
    state = ctrl->state;
    if (state == 2) {
        goto st2;
    }
    if (state < 3) {
        return;
    }
    if (state == 3) {
        goto st3;
    }
    return;
st2:
    ctrl->state = 3;
    ctrl->timer = 0;
    ctrl->progress = 0.0f;
    ctrl->unk8 = -1.757f;
    ctrl->unkC = -3.0f;
    setObjectMode(owner->sub, 3);
    ctrl->mode = 3;
    return;
st3:
    if (advanceRampStep(ctrl)) {
        ctrl->state = 0;
        ctrl->timer = 0;
        ctrl->unk8 = 0.0f;
        ctrl->unkC = 0.0f;
        ctrl->progress = 0.0f;
        setObjectMode(owner->sub, 0);
    }
    emptyPairCallback(ctrl, owner);
}
