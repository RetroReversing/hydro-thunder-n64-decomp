typedef struct {
    void *slot;
    f32 height;
    u8 view[0x6C];
    u8 bow[0x6C];
    u8 right[0x6C];
    u8 left[0x6C];
    s32 phase;
    s32 timer;
    s32 roll;
    s32 pitch;
    s32 rollVel;
    s32 pitchVel;
    s32 rollMax;
    u32 bounces;
    s32 near;
    s32 kind;
    s32 state;
} Hull;

typedef struct {
    u8 pad0[0x10];
    Hull *hull;
    u8 pad14[0x10];
    f32 pos[3];
} HullObject;

void updateProximityFlag(void *, s32);
s32 spawnSoundEffect(f32 *, s32, f32, f32, f32, s32);
void *copyVec3BlockRotated(void *, const void *);
s32 func_802217C0(void *, s32);
void *initRotationTransform(void *, s32);
void *initRotationMatrix(void *, s32);
s32 applyNodeCombineOp(void *, void *, void *);
extern s32 gHullContactCountB;
extern s32 gHullNodeStern;
extern s32 gHullNodeRight;
extern s32 gHullNodeLeft;
extern f32 gSineTable[];

void func_801BD11C(HullObject *object) {
    Hull *hull;
    u8 rotX[0x70];
    u8 rotZ[0x70];
    u8 result[0x70];
    u8 temp[0x70];
    s32 changed;
    s32 prevRoll;
    s32 prevPitch;
    u32 angle;
    f32 wave;
    s32 delta;

    changed = 0;
    if (gHullContactCountB != 0) {
        hull = object->hull;
        hull->timer++;
        switch (hull->state) {
        case 0:
            angle = (hull->timer + hull->phase) << 9;
            wave = gSineTable[(angle >> 4) & 0xFFF];
            prevRoll = hull->roll;
            hull->roll = wave * 3000.0f + 1000.0f;
            initRotationTransform(rotX, -hull->roll);
            if (hull->roll >= 0) {
                applyNodeCombineOp(result, hull->view, rotX);
            } else {
                applyNodeCombineOp(temp, hull->bow, rotX);
                applyNodeCombineOp(result, temp, &gHullNodeStern);
            }
            copyVec3BlockRotated(object->pos, result);
            if (hull->near != 0 && hull->kind != 0) {
                delta = hull->roll - prevRoll;
                if (delta > 0) if (wave > 0.9f) {
                hull->state = 1;
                hull->bounces = 0;
                hull->rollVel = delta;
                    hull->pitch = 0;
                    hull->pitchVel = 0;
                }
            }
            if (((hull->roll >= 0) && (prevRoll < 0)) || ((hull->roll < 0) && (prevRoll >= 0))) {
                spawnSoundEffect(object->pos, 0x1E3, 1.0f, 500.0f, 0.4f, 7);
            }
            updateProximityFlag(hull, angle);
            changed = 1;
            break;
        case 1:
            prevPitch = hull->pitch;
            if (hull->bounces < 2) {
                hull->roll += hull->rollVel;
                hull->rollVel += 0x28;
                if (hull->roll > hull->rollMax) {
                    hull->roll = hull->rollMax;
                    hull->rollVel = -hull->rollVel >> 3;
                    if (++hull->bounces == 1) {
                        hull->pitchVel = 0x320;
                        spawnSoundEffect(object->pos, 0xE6, 1.0f, 1200.0f, 0.5f, 7);
                    }
                }
            }
            if (hull->bounces != 0) {
                hull->pitch += hull->pitchVel;
                if (hull->pitch >= 0) {
                    hull->pitchVel -= 0x3C;
                } else {
                    hull->pitchVel += 0x3C;
                }
                if (((hull->pitch >= 0) && (prevPitch < 0)) || ((hull->pitch < 0) && (prevPitch >= 0))) {
                    hull->pitchVel >>= 1;
                    if ((hull->pitchVel < 0 ? -hull->pitchVel : hull->pitchVel) <= 0x28 && hull->bounces >= 2) {
                        hull->pitch = 0;
                        hull->state = 2;
                    }
                    spawnSoundEffect(object->pos, 0x1E3, 1.0f, 500.0f, 0.4f, 7);
                }
            }
            initRotationTransform(rotX, -hull->roll);
            if (hull->pitch == 0) {
                applyNodeCombineOp(result, hull->view, rotX);
            } else {
                initRotationMatrix(rotZ, hull->pitch);
                if (hull->pitch > 0) {
                    applyNodeCombineOp(result, hull->right, rotX);
                    applyNodeCombineOp(temp, result, rotZ);
                    applyNodeCombineOp(result, temp, &gHullNodeLeft);
                } else {
                    applyNodeCombineOp(result, hull->left, rotX);
                    applyNodeCombineOp(temp, result, rotZ);
                    applyNodeCombineOp(result, temp, &gHullNodeRight);
                }
            }
            copyVec3BlockRotated(object->pos, result);
            changed = 1;
            break;
        }
        if (changed != 0) {
            func_802217C0(object, 0);
        }
    }
}
