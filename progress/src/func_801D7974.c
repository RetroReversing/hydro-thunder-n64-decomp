typedef struct { f32 pos[3]; u8 padC[2]; u16 yaw; u8 pad10[2]; u16 pitch; u8 pad14[2]; u16 roll; } TrackSlot;
typedef struct { u8 pad0[0x24]; f32 pos[3]; u8 pad30[0x54]; f32 camPos[2]; } LiftObj;
typedef struct { LiftObj *obj; u8 pad4[0xF8]; s32 angle; u8 pad100[0x230]; } LiftSlot;
typedef struct { u8 pad0[0x330]; } Slot;
extern TrackSlot gControllerSlotTable[];
extern u16 effectTrackState;
extern u8 effectTrackSlot;
extern u8 D_8027A0DB;
extern s32 effectTrackParam0;
extern s32 effectTrackParam1;
extern s32 effectTrackParam2;
extern f32 D_8027A0E8;
extern f32 D_8027A0EC;
extern f32 D_8027A0F0;
extern f32 sDefaultVec3[];
extern f32 D_8027A1A4[];
extern f32 effectTrackPos[];
extern s32 D_8027A1C8;
extern s32 D_8027A1CC;
extern s32 D_8027A1D0;
extern f32 D_8027A1D4;
extern f32 D_8027A1D8;
extern s32 D_8027A1DC;
extern s32 D_8027A1E0;
extern s32 sEffectTrackCell;
extern Slot effectSlots[];
extern LiftSlot D_802C4CD0[];
void func_801E0920(void);
s32 isLocalVehicleActive(void);
void setEffectActive(s32 *, s32);
void getLocalCameraParams(f32 *, f32 *, f32 *);
void *copyVec3(f32 *, f32 *);
f32 *addVec3f(f32 *, f32 *, f32 *);
void updateTrackOrientation(void);
void updateEffectTrackHeight(void);
void *rotateVec2ByAngle(void *, s32);
void *findCellAtPoint(s32, f32, f32);
s32 func_8020404C(s32, s32, s32);
f32 *lerpVec3At(f32 *, f32 *, f32 *, f32);
s32 lerpAngle16(s32, s32, f32);
f32 vec2LengthSafe(void *);
void *vec2Scale(void *, f32);

void func_801D7974(void) {
    f32 v[2];
    f32 tmp[3];
    f32 len;
    f32 div;
    f32 step;

    switch (effectTrackState) {
    case 0:
        break;
    case 1:
    case 2:
    case 3:
        func_801E0920();
        setEffectActive((s32 *) &effectSlots[effectTrackSlot], isLocalVehicleActive() == 0);
        getLocalCameraParams(&sDefaultVec3[0], &sDefaultVec3[1], &sDefaultVec3[2]);
        break;
    case 4:
        copyVec3(D_8027A1A4, D_802C4CD0[D_8027A0DB].obj->pos);
        D_8027A1A4[1] = (D_8027A1A4[1] - sDefaultVec3[1]) * 0.15f + sDefaultVec3[1];
        updateTrackOrientation();
        break;
    case 6:
        v[0] = effectTrackPos[0];
        v[1] = effectTrackPos[2];
        rotateVec2ByAngle(v, D_802C4CD0[effectTrackSlot].angle);
        sDefaultVec3[0] = D_802C4CD0[effectTrackSlot].obj->pos[0] + v[0];
        sDefaultVec3[1] = D_802C4CD0[effectTrackSlot].obj->pos[1] + effectTrackPos[1];
        sDefaultVec3[2] = D_802C4CD0[effectTrackSlot].obj->pos[2] + v[1];
        sEffectTrackCell = (s32) findCellAtPoint(sEffectTrackCell, sDefaultVec3[0], sDefaultVec3[2]);
        updateEffectTrackHeight();
        func_8020404C(D_802C4CD0[effectTrackSlot].angle + effectTrackParam0, effectTrackParam1, effectTrackParam2);
        break;
    case 7:
        addVec3f(sDefaultVec3, effectTrackPos, D_802C4CD0[effectTrackSlot].obj->pos);
        sEffectTrackCell = (s32) findCellAtPoint(sEffectTrackCell, sDefaultVec3[0], sDefaultVec3[2]);
        updateEffectTrackHeight();
        func_8020404C(effectTrackParam0, effectTrackParam1, effectTrackParam2);
        break;
    case 8:
        v[0] = effectTrackPos[0];
        v[1] = effectTrackPos[2];
        rotateVec2ByAngle(v, D_802C4CD0[effectTrackSlot].angle);
        sDefaultVec3[0] = D_802C4CD0[effectTrackSlot].obj->pos[0] + v[0];
        sDefaultVec3[1] = D_802C4CD0[effectTrackSlot].obj->pos[1] + effectTrackPos[1];
        sDefaultVec3[2] = D_802C4CD0[effectTrackSlot].obj->pos[2] + v[1];
        sEffectTrackCell = (s32) findCellAtPoint(sEffectTrackCell, sDefaultVec3[0], sDefaultVec3[2]);
        updateEffectTrackHeight();
        copyVec3(D_8027A1A4, D_802C4CD0[D_8027A0DB].obj->pos);
        D_8027A1A4[1] = (D_8027A1A4[1] - sDefaultVec3[1]) * 0.1f + sDefaultVec3[1];
        updateTrackOrientation();
        break;
    case 9:
        addVec3f(sDefaultVec3, effectTrackPos, D_802C4CD0[effectTrackSlot].obj->pos);
        sEffectTrackCell = (s32) findCellAtPoint(sEffectTrackCell, sDefaultVec3[0], sDefaultVec3[2]);
        updateEffectTrackHeight();
        copyVec3(D_8027A1A4, D_802C4CD0[D_8027A0DB].obj->pos);
        D_8027A1A4[1] = (D_8027A1A4[1] - sDefaultVec3[1]) * 0.1f + sDefaultVec3[1];
        updateTrackOrientation();
        break;
    case 10:
        D_8027A1CC += D_8027A1C8;
        v[0] = effectTrackPos[0];
        v[1] = effectTrackPos[2];
        if (D_8027A1D0 != 0) {
            rotateVec2ByAngle(v, D_8027A1CC + D_802C4CD0[D_8027A0DB].angle);
        } else {
            rotateVec2ByAngle(v, D_8027A1CC);
        }
        sDefaultVec3[0] = D_802C4CD0[D_8027A0DB].obj->camPos[0] + v[0];
        sDefaultVec3[1] = D_802C4CD0[D_8027A0DB].obj->pos[1] + effectTrackPos[1];
        sDefaultVec3[2] = D_802C4CD0[D_8027A0DB].obj->camPos[1] + v[1];
        D_8027A1A4[0] = D_802C4CD0[D_8027A0DB].obj->camPos[0];
        D_8027A1A4[1] = D_802C4CD0[D_8027A0DB].obj->pos[1];
        D_8027A1A4[2] = D_802C4CD0[D_8027A0DB].obj->camPos[1];
        sEffectTrackCell = (s32) findCellAtPoint(sEffectTrackCell, sDefaultVec3[0], sDefaultVec3[2]);
        updateEffectTrackHeight();
        updateTrackOrientation();
        break;
    case 11:
        copyVec3(D_8027A1A4, D_802C4CD0[D_8027A0DB].obj->pos);
        D_8027A0E8 = D_8027A0F0 * D_8027A0EC + (1.0f - D_8027A0F0) * D_8027A0E8;
        D_8027A1A4[1] += 15.0f;
        lerpVec3At(tmp, sDefaultVec3, D_8027A1A4, D_8027A0E8);
        copyVec3(sDefaultVec3, tmp);
        sEffectTrackCell = (s32) findCellAtPoint(sEffectTrackCell, sDefaultVec3[0], sDefaultVec3[2]);
        updateEffectTrackHeight();
        updateTrackOrientation();
        break;
    case 12:
    case 13:
        D_8027A1D4 += D_8027A1D8;
        if (D_8027A1D4 > 1.0f) {
            D_8027A1D4 = 1.0f;
        }
        lerpVec3At(sDefaultVec3, gControllerSlotTable[D_8027A1DC].pos, gControllerSlotTable[D_8027A1E0].pos, D_8027A1D4);
        effectTrackParam0 = lerpAngle16(gControllerSlotTable[D_8027A1DC].yaw, gControllerSlotTable[D_8027A1E0].yaw, D_8027A1D4) & 0xFFFF;
        effectTrackParam1 = lerpAngle16(gControllerSlotTable[D_8027A1DC].pitch, gControllerSlotTable[D_8027A1E0].pitch, D_8027A1D4) & 0xFFFF;
        effectTrackParam2 = lerpAngle16(gControllerSlotTable[D_8027A1DC].roll, gControllerSlotTable[D_8027A1E0].roll, D_8027A1D4) & 0xFFFF;
        sEffectTrackCell = (s32) findCellAtPoint(sEffectTrackCell, sDefaultVec3[0], sDefaultVec3[2]);
        updateEffectTrackHeight();
    case 5:
        func_8020404C(effectTrackParam0, effectTrackParam1, effectTrackParam2);
        break;
    case 14:
        D_8027A1D4 += D_8027A1D8;
        if (D_8027A1D4 > 1.0f) {
            D_8027A1D4 = 1.0f;
        }
        lerpVec3At(sDefaultVec3, gControllerSlotTable[D_8027A1DC].pos, gControllerSlotTable[D_8027A1E0].pos, D_8027A1D4);
        copyVec3(D_8027A1A4, D_802C4CD0[D_8027A0DB].obj->pos);
        D_8027A1A4[1] += 5.0f;
        sEffectTrackCell = (s32) findCellAtPoint(sEffectTrackCell, sDefaultVec3[0], sDefaultVec3[2]);
        updateEffectTrackHeight();
        updateTrackOrientation();
        break;
    case 15:
        D_8027A1CC += D_8027A1C8;
        v[0] = effectTrackPos[0];
        v[1] = effectTrackPos[2];
        len = vec2LengthSafe(v);
        step = (25.0f - len) * 0.05f;
        div = len;
        if (div < 1.0f) {
            div = 1.0f;
        }
        vec2Scale(v, (len + step) / div);
        effectTrackPos[0] = v[0];
        effectTrackPos[2] = v[1];
        rotateVec2ByAngle(v, D_8027A1CC);
        effectTrackPos[1] = effectTrackPos[1] * 0.95f + 0.7f;
        sDefaultVec3[0] = D_802C4CD0[D_8027A0DB].obj->camPos[0] + v[0];
        sDefaultVec3[1] = D_802C4CD0[D_8027A0DB].obj->pos[1] + effectTrackPos[1];
        sDefaultVec3[2] = D_802C4CD0[D_8027A0DB].obj->camPos[1] + v[1];
        D_8027A1A4[0] = D_802C4CD0[D_8027A0DB].obj->camPos[0];
        D_8027A1A4[1] = D_802C4CD0[D_8027A0DB].obj->pos[1];
        D_8027A1A4[2] = D_802C4CD0[D_8027A0DB].obj->camPos[1];
        sEffectTrackCell = (s32) findCellAtPoint(sEffectTrackCell, sDefaultVec3[0], sDefaultVec3[2]);
        updateEffectTrackHeight();
        updateTrackOrientation();
        break;
    }
}
