typedef struct { f32 x, y, z; } Vec3f;
typedef struct { f32 m[4][3]; } Matrix4x3;
typedef struct { s32 visible; void *partList; u8 side0; u8 side1; } SideState;
typedef struct { u8 pad0[0x24]; u8 transform[0x30]; f32 scale; } LodObject;
typedef struct { u8 data[0x70]; } Node;
s32 drawPartList(void *, s32, s32);
void *transformScaledPoint(void *, void *, f32, void *);
void matrixPushConcat(void *);
void matrixPopN(s32);
s32 applyNodeCombineOp(void *, void *, void *);
void setNodeSideRotationFromMatrix(void *);
void buildYawTransform(void *);
extern Vec3f D_8025625C;
extern Vec3f D_80256268;
extern f32 D_80267FB8[];
extern u8 D_80273F10[];
extern u8 D_80273F80[];
extern u8 D_80273FF0[];
extern Matrix4x3 *matrixStackTop;

void func_801AB7F8(SideState *state, LodObject *obj) {
    Node sideNode;
    Node yawNode;
    Node combined;
    Vec3f point;
    s32 order[2];
    f32 depth;
    u32 i;

    if (state->visible != 0 && state->partList != NULL) {
        transformScaledPoint(&point, &D_8025625C, obj->scale, obj->transform);
        depth = matrixStackTop->m[0][2] * point.x + matrixStackTop->m[1][2] * point.y + matrixStackTop->m[2][2] * point.z + matrixStackTop->m[3][2];
        transformScaledPoint(&point, &D_80256268, obj->scale, obj->transform);
        if (matrixStackTop->m[0][2] * point.x + matrixStackTop->m[1][2] * point.y + matrixStackTop->m[2][2] * point.z + matrixStackTop->m[3][2] <= depth) {
            order[0] = 0;
            order[1] = 1;
        } else {
            order[0] = 1;
            order[1] = 0;
        }
        matrixPushConcat(D_80273F10);
        setNodeSideRotationFromMatrix(&sideNode);
        matrixPushConcat(&sideNode);
        buildYawTransform(&yawNode);
        applyNodeCombineOp(&combined, &sideNode, &yawNode);
        matrixPopN(2);
        for (i = 0; i < 2; i++) {
            switch (order[i]) {
            case 0:
                if (D_80267FB8[state->side0] > 0.0f) {
                    matrixPushConcat(D_80273F80);
                    matrixPushConcat(&combined);
                    drawPartList(state->partList, 0xF, 1);
                    matrixPopN(2);
                }
                break;
            case 1:
                if (D_80267FB8[state->side1] > 0.0f) {
                    matrixPushConcat(D_80273FF0);
                    matrixPushConcat(&combined);
                    drawPartList(state->partList, 0xF, 1);
                    matrixPopN(2);
                }
                break;
            }
        }
    }
}

