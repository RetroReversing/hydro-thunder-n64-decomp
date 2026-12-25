typedef struct { s32 unk0; s32 unk4; s32 model; u16 weightA; u16 weightB; s32 weightC; } ScrollState;
typedef struct { u8 pad[0xC]; s32 partIndex; ScrollState *state; } ScrollOwner;

void drawPartByIndex(s32, s32, s32);
s32 drawPartList(s32, s32, s32);
void matrixPushConcat(s32);
s32 matrixPopN(s32);
void setNodeSideRotationFromMatrix(void *);
void buildYawTransform(void *);
extern f32 D_80268E98[];
extern s32 D_80275518[];
extern s32 D_80275588[];
extern s32 D_802755F8[];

void func_801B9BAC(ScrollOwner *owner) {
    s32 sp10[10];
    s32 sp38[28];
    ScrollState *state;

    state = owner->state;
    drawPartByIndex(owner->partIndex, 0xF, 1);
    if (state->model != 0) {
        if (D_80268E98[state->weightA] > 0.0f) {
            matrixPushConcat((s32) D_80275518);
            setNodeSideRotationFromMatrix(sp38);
            matrixPushConcat((s32) sp38);
            buildYawTransform(sp38);
            matrixPushConcat((s32) sp38);
            drawPartList(state->model, 0xF, 1);
            matrixPopN(3);
        }
        if (D_80268E98[state->weightB] > 0.0f) {
            matrixPushConcat((s32) D_80275588);
            setNodeSideRotationFromMatrix(sp38);
            matrixPushConcat((s32) sp38);
            buildYawTransform(sp38);
            matrixPushConcat((s32) sp38);
            drawPartList(state->model, 0xF, 1);
            matrixPopN(3);
        }
        if (D_80268E98[state->weightC] > 0.0f) {
            matrixPushConcat((s32) D_802755F8);
            setNodeSideRotationFromMatrix(sp38);
            matrixPushConcat((s32) sp38);
            buildYawTransform(sp38);
            matrixPushConcat((s32) sp38);
            drawPartList(state->model, 0xF, 1);
            matrixPopN(3);
        }
    }
}
