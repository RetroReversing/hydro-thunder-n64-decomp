typedef struct { s32 unk0; s32 unk4; s32 texture; } PartTex;
typedef struct { u8 pad0[0x10]; PartTex *tex; } PartList;
typedef struct {
    u8 pad0[0x1C];
    PartList *list1C;
    PartList *list20;
    f32 scroll24;
    u8 frame28;
    s8 on29;
    u8 frame2A;
    s8 on2B;
    f32 scroll2C;
    s32 active;
    s16 state;
    u16 variant;
} PartState;
typedef struct { u8 pad0[0x50]; u8 *xform; u8 pad54[4]; s16 flag58; u8 pad5A[2]; PartState *state; } PartObj;
typedef struct { u8 pad0[0x3C]; PartObj *obj; } PartNode;

extern s32 drawPartList(void *partList, s32 arg1, s32 drawParam);
extern void *buildViewMatrix(void *viewMatrix, void *camera);
extern void matrixPushConcat(s32 op);
extern void matrixPop(void);
extern PartList *D_80279060;
extern PartList *D_80279068[];
extern PartList *D_80279078[];
extern PartList *D_80279088;
extern PartList *D_8027908C;
extern PartList *D_80279090;
extern PartList *D_80279094;
extern s32 D_80279098[];
extern s32 D_802790D8;
extern s32 D_802790DC;
extern s32 D_802B4880[];
extern s32 sScrollEnabled;

/* Draw callback for a scrolling part: builds its transform, advances the two scroll offsets, sets each list's texture and draws the lists picked by the state. */
void func_801D02DC(PartNode *node) {
    u8 unused[0x28];
    f32 matrix[28];
    PartObj *obj;
    PartState *state;
    PartList *listA;
    PartList *listB;

    obj = node->obj;
    state = obj->state;
    buildViewMatrix(matrix, obj->xform + 0x24);
    matrixPushConcat((s32) matrix);
    if (state->on29 != 0) {
        if (state->scroll24 >= 512.0f) {
            state->scroll24 -= 512.0f;
        }
        state->scroll24 += 30.0f;
        state->list1C->tex->texture = D_802B4880[state->frame28];
        drawPartList(state->list1C, 0xF, 1);
    }
    if (state->on2B != 0) {
        if (state->scroll2C >= 512.0f) {
            state->scroll2C -= 512.0f;
        }
        state->scroll2C += 30.0f;
        state->list20->tex->texture = D_802B4880[state->frame2A];
        drawPartList(state->list20, 0xF, 1);
    }
    if (state->active != 0) {
        drawPartList(D_80279090, 0xF, 1);
    } else {
        drawPartList(D_8027908C, 0xF, 1);
    }
    if (state->active != 0) {
        if (state->state < 6) {
            D_80279060->tex->texture = D_80279098[state->state];
        } else {
            listA = D_80279068[state->variant];
            listB = D_80279078[state->variant];
            D_80279094->tex->texture = D_80279098[state->state];
            listA->tex->texture = D_80279098[state->state];
            listB->tex->texture = D_80279098[state->state];
            D_80279088->tex->texture = sScrollEnabled != 0 ? D_802790D8 : D_802790DC;
        }
        if (state->state < 6) {
            drawPartList(D_80279060, 0xF, 1);
        } else if (obj->flag58 == 0) {
            drawPartList(listB, 0xF, 1);
            drawPartList(D_80279088, 0xF, 1);
            drawPartList(listA, 0xF, 1);
        } else {
            drawPartList(D_80279094, 0xF, 1);
        }
    }
    matrixPop();
}
