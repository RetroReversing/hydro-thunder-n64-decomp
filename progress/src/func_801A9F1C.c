typedef struct { f32 x, y, z; } Vec3f;
typedef struct { f32 m[4][3]; } Matrix4x3;
typedef struct { void *partList; void *partList2; u8 side0; u8 side1; u8 side2; u8 side3; } SideState;
typedef struct { u8 pad0[0x24]; u8 transform[0x30]; f32 scale; } LodObject;
typedef struct { u8 data[0x70]; } Node;
s32 drawPartList(void *, s32, s32);
void *transformScaledPoint(void *, void *, f32, void *);
void matrixPushConcat(void *);
void matrixPopN(s32);
void applyNodeCombineOp(void *, void *, void *);
void setNodeSideRotationFromMatrix(void *);
void buildYawTransform(void *);
extern Vec3f D_802560AC;
extern Vec3f D_802560D0;
extern f32 D_802560DC[];
extern u8 D_802739D0[];
extern u8 D_80273AB0[];
extern u8 D_80273A40[];
extern u8 D_80273B20[];
extern u8 D_80273B90[];
extern Matrix4x3 *matrixStackTop;

void func_801A9F1C(SideState *state, LodObject *obj) {
    Node sideNode;
    Node yawNode;
    Node combined;
    Vec3f point;
    u32 order[4];
    f32 depth;
    u32 i;

    if (state->partList != NULL && state->partList2 != NULL) {
        transformScaledPoint(&point, &D_802560AC, obj->scale, obj->transform);
        depth = matrixStackTop->m[0][2] * point.x + matrixStackTop->m[1][2] * point.y + matrixStackTop->m[2][2] * point.z + matrixStackTop->m[3][2];
        transformScaledPoint(&point, &D_802560D0, obj->scale, obj->transform);
        if (matrixStackTop->m[0][2] * point.x + matrixStackTop->m[1][2] * point.y + matrixStackTop->m[2][2] * point.z + matrixStackTop->m[3][2] <= depth) {
            order[0] = 0;
            order[1] = 1;
            order[2] = 2;
            order[3] = 3;
        } else {
            order[0] = 3;
            order[1] = 2;
            order[2] = 1;
            order[3] = 0;
        }
        matrixPushConcat(D_802739D0);
        setNodeSideRotationFromMatrix(&sideNode);
        matrixPushConcat(&sideNode);
        buildYawTransform(&yawNode);
        applyNodeCombineOp(&combined, &sideNode, &yawNode);
        matrixPopN(2);
        for (i = 0; i < 4; i++) {
            switch (order[i]) {
            case 0:
                if (D_802560DC[state->side0] > 0.0f) {
                    matrixPushConcat(D_80273A40);
                    matrixPushConcat(&combined);
                    drawPartList(state->partList, 0xF, 1);
                    matrixPopN(2);
                }
                break;
            case 1:
                if (D_802560DC[state->side1] > 0.0f) {
                    matrixPushConcat(D_80273AB0);
                    matrixPushConcat(&combined);
                    drawPartList(state->partList, 0xF, 1);
                    matrixPopN(2);
                }
                break;
            case 2:
                if (D_802560DC[state->side3] > 0.0f) {
                    matrixPushConcat(D_80273B20);
                    matrixPushConcat(&combined);
                    drawPartList(state->partList2, 0xF, 1);
                    matrixPopN(2);
                }
                break;
            case 3:
                if (D_802560DC[state->side2] > 0.0f) {
                    matrixPushConcat(D_80273B90);
                    matrixPushConcat(&combined);
                    drawPartList(state->partList2, 0xF, 1);
                    matrixPopN(2);
                }
                break;
            }
        }
    }
}
