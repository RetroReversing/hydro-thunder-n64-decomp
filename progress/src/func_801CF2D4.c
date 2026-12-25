extern void setObjectMode(void *, s32);
extern void setFlagMaybePlaySound(s32 *, s32);
extern s32 lerpAngle16(u16, s32, f32);

typedef struct {
    char pad0[0xC];
    s32 angle;
    u16 *frames;
    char pad14[0x10];
    u16 timer;
    u16 state;
} Ctrl;

typedef struct {
    s32 flags;
    char pad4[0x18];
    f32 speed;
    char pad20[0x18];
    f32 turn;
} Owner;

void func_801CF2D4(Ctrl *ctrl, Owner *owner) {
    u32 turn;
    s32 state;

    if (owner->speed > 0.0f && ctrl->state != 3) {
        switch (ctrl->state) {
        case 0:
            ctrl->state = 1;
            ctrl->timer = 1;
            ctrl->angle = 0;
            setObjectMode((u8 *) owner + 0xE4, 1);
            break;
        case 1:
            ctrl->timer++;
            if ((s16) ctrl->timer >= *ctrl->frames) {
                setFlagMaybePlaySound((s32 *) ((u8 *) owner + 0x18), owner->flags & 2);
                ctrl->state = 2;
                setObjectMode((u8 *) owner + 0xE4, 2);
            }
            break;
        case 2:
            turn = (u32) (owner->turn * -4004.9167f);
            ctrl->angle = lerpAngle16(ctrl->angle, turn & 0xFFFF, 0.2f) & 0xFFFF;
            break;
        }
    } else {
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
        ctrl->timer = *ctrl->frames - 1;
        setObjectMode((u8 *) owner + 0xE4, 3);
        return;
st3:
        if (ctrl->angle >= 0x51) {
            ctrl->angle = lerpAngle16(ctrl->angle, 0, 0.2f) & 0xFFFF;
            if (ctrl->angle < 0x51) {
                ctrl->angle = 0;
            }
        } else {
            ctrl->angle = 0;
            ctrl->timer--;
            if ((s16) ctrl->timer <= 0) {
                ctrl->state = 0;
                setObjectMode((u8 *) owner + 0xE4, 0);
            }
        }
    }
}
