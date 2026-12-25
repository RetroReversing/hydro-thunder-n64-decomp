/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#endif

s32 drawPartList(void *, s32, s32);
void *buildViewMatrix(void *, void *);
void matrixPushConcat(s32);
void matrixPop(void);
s32 matrixPopN(s32);
s32 applyNodeCombineOp(s32, void *, void *);
void setNodeRotationFromMatrix(void *);
void buildYawTransform(void *);
void *initScaleNode(void *, f32);
f32 randomFloat01(void);
extern void *D_802795F8;
extern M2C_UNK D_80279600;
extern M2C_UNK D_80279610;
extern void *D_80279620;
extern void *D_80279624;
extern void *D_80279628;
extern void *D_8027962C;
extern void *D_80279630;
extern void *D_80279634;
extern M2C_UNK D_80279640;
extern M2C_UNK D_80279688;


/* Draws the jet overlay: the two side parts picked by the status flags at +0x35/+0x36, then four pairs of scaled jet flames. */
typedef struct { u8 b[0x6C]; } JetNode;
typedef struct { u8 pad0[0x10]; struct { u8 pad0[8]; s32 image; } *info; } JetPart;
typedef struct { u8 pad0[0x1C]; u8 frames[0x10]; f32 size; JetPart *flame; s8 showJets; } JetState;
extern JetNode sSideNodeLeft;
extern JetNode sSideNodeRight;
extern JetNode sJetNodes[];
extern s32 D_802796A0[];
extern s32 gSineIndex;

/* Draws the jet overlay: the two side parts picked by the status flags at +0x35/+0x36, then four pairs of scaled jet flames. */ void drawJetOverlay(void *object) {
    u8 dirRecord[0x70];
    u8 xform[0x98];
    s32 partOffset;
    u16 iconSlot;
    void *jetState;
    void *vehicle;
    void *hudElem;
    void *hudElemAlt;
    void *hudElemB;
    void *hudElemA;
    u32 i;
    u32 k;
    s32 flag;

    vehicle = M2C_FIELD(object, M2C_UNK **, 0x3C);
    jetState = M2C_FIELD(vehicle, M2C_UNK **, 0x5C);
    buildViewMatrix(xform, (void *)(M2C_FIELD(vehicle, s32 *, 0x50) + 0x24));
    matrixPushConcat((s32)xform);
    setNodeRotationFromMatrix(dirRecord);
    if (M2C_FIELD(jetState, s8 *, 0x36) != 0) {
        M2C_FIELD(M2C_FIELD(D_802795F8, M2C_UNK **, 0x10), s32 *, 8) = (s32) *((M2C_UNK *)((s8 *)&D_80279688 + (M2C_FIELD(jetState, u16 *, 0x38) * 4)));
        drawPartList(D_80279628, 0xF, 1);
        drawPartList(D_8027962C, 0xF, 1);
        applyNodeCombineOp((s32)xform, &sSideNodeLeft, dirRecord);
        matrixPushConcat((s32)xform);
        drawPartList(D_802795F8, 0xF, 1);
        matrixPop();
        applyNodeCombineOp((s32)xform, &sSideNodeRight, dirRecord);
        matrixPushConcat((s32)xform);
        hudElem = D_802795F8;
        goto block_18;
    }
    if (M2C_FIELD(jetState, s8 *, 0x35) != 0) {
        iconSlot = M2C_FIELD(jetState, u16 *, 0x38);
        if (iconSlot < 7U) {
            M2C_FIELD(M2C_FIELD(D_80279620, M2C_UNK **, 0x10), s32 *, 8) = (s32) *((M2C_UNK *)((s8 *)&D_80279640 + (iconSlot * 4)));
        } else {
            partOffset = M2C_FIELD(jetState, u16 *, 0x3A) * 4;
            hudElemA = *((M2C_UNK *)((s8 *)&D_80279600 + partOffset));
            hudElemB = *((M2C_UNK *)((s8 *)&D_80279610 + partOffset));
            M2C_FIELD(M2C_FIELD(D_80279634, M2C_UNK **, 0x10), s32 *, 8) = (s32) *((M2C_UNK *)((s8 *)&D_80279640 + (iconSlot * 4)));
            M2C_FIELD(M2C_FIELD(hudElemA, M2C_UNK **, 0x10), s32 *, 8) = (s32) *((M2C_UNK *)((s8 *)&D_80279640 + (M2C_FIELD(jetState, u16 *, 0x38) * 4)));
            M2C_FIELD(M2C_FIELD(hudElemB, M2C_UNK **, 0x10), s32 *, 8) = (s32) *((M2C_UNK *)((s8 *)&D_80279640 + (M2C_FIELD(jetState, u16 *, 0x38) * 4)));
        }
        drawPartList(D_80279628, 0xF, 1);
        drawPartList(D_8027962C, 0xF, 1);
        applyNodeCombineOp((s32)xform, &sSideNodeLeft, dirRecord);
        matrixPushConcat((s32)xform);
        if ((u16) M2C_FIELD(jetState, u16 *, 0x38) < 7U) {
            drawPartList(D_80279630, 0xF, 1);
            hudElemAlt = D_80279620;
        } else {
            randomFloat01();
            drawPartList(D_80279630, 0xF, 1);
            if (M2C_FIELD(vehicle, s16 *, 0x58) == 0) {
                drawPartList(hudElemB, 0xF, 1);
                drawPartList(D_80279624, 0xF, 1);
                hudElemAlt = hudElemA;
            } else {
                hudElemAlt = D_80279634;
            }
        }
        drawPartList(hudElemAlt, 0xF, 1);
        matrixPop();
        applyNodeCombineOp((s32)xform, &sSideNodeRight, dirRecord);
        matrixPushConcat((s32)xform);
        if ((u16) M2C_FIELD(jetState, u16 *, 0x38) < 7U) {
            drawPartList(D_80279630, 0xF, 1);
            hudElem = D_80279620;
        } else {
            drawPartList(D_80279630, 0xF, 1);
            if (M2C_FIELD(vehicle, s16 *, 0x58) == 0) {
                drawPartList(hudElemB, 0xF, 1);
                drawPartList(D_80279624, 0xF, 1);
                hudElem = hudElemA;
            } else {
                hudElem = D_80279634;
            }
        }
block_18:
        drawPartList(hudElem, 0xF, 1);
        matrixPop();
    }
    if (((JetState *)jetState)->showJets != 0) {
        buildYawTransform(dirRecord);
        for (i = 0; i < 4; i++) {
            flag = 1;
            applyNodeCombineOp((s32)xform, &sJetNodes[i], dirRecord);
            matrixPushConcat((s32)xform);
            initScaleNode(xform, ((gSineIndex + i) & 3) ? ((JetState *)jetState)->size * 1.25f : ((JetState *)jetState)->size * 1.5f);
            matrixPushConcat((s32)xform);
            ((JetState *)jetState)->flame->info->image = D_802796A0[((JetState *)jetState)->frames[i]];
            drawPartList(((JetState *)jetState)->flame, 0xF, 1);
            if (flag) {
                matrixPopN(2);
            } else {
                matrixPop();
            }
            k = i + 4;
            applyNodeCombineOp((s32)xform, (u8 *)sJetNodes + k * 0x6C, dirRecord);
            matrixPushConcat((s32)xform);
            if (flag) {
                initScaleNode(xform, ((gSineIndex + i) & 3) ? ((JetState *)jetState)->size * 1.25f : ((JetState *)jetState)->size * 1.5f);
                matrixPushConcat((s32)xform);
            }
            ((JetState *)jetState)->flame->info->image = D_802796A0[((JetState *)jetState)->frames[k]];
            drawPartList(((JetState *)jetState)->flame, 0xF, 1);
            if (flag) {
                matrixPopN(2);
            } else {
                matrixPop();
            }
        }
    }
    matrixPop();
}

