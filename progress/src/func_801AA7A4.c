typedef struct { f32 x, y, z; } Vec3f;
typedef struct { f32 m[4][3]; } Matrix4x3;
typedef struct { void *partList; void *partList2; u8 side0; u8 side1; u8 side2; } SideState;
typedef struct { u8 pad0[0x24]; u8 transform[0x30]; f32 scale; } LodObject;
typedef struct { u8 data[0x70]; } Node;
s32 drawPartList(void *, s32, s32);
void *transformScaledPoint(void *, void *, f32, void *);
void matrixPushConcat(void *);
void matrixPopN(s32);
s32 applyNodeCombineOp(void *, void *, void *);
void setNodeSideRotationFromMatrix(void *);
void buildYawTransform(void *);
extern Vec3f D_80256168;
extern Vec3f D_80256174;
extern f32 D_80267E08[];
extern u8 D_80273C00[];
extern u8 D_80273C70[];
extern u8 D_80273CE0[];
extern u8 D_80273D50[];
extern Matrix4x3 *matrixStackTop;

void func_801AA7A4(SideState *state, LodObject *obj) {
    Node sideNode;
    Node yawNode;
    Node combined;
    Vec3f point;
    u32 order[3];
    f32 depth;
    u32 i;

    if (state->partList != NULL && state->partList2 != NULL) {
        transformScaledPoint(&point, &D_80256168, obj->scale, obj->transform);
        depth = matrixStackTop->m[0][2] * point.x + matrixStackTop->m[1][2] * point.y + matrixStackTop->m[2][2] * point.z + matrixStackTop->m[3][2];
        transformScaledPoint(&point, &D_80256174, obj->scale, obj->transform);
        if (matrixStackTop->m[0][2] * point.x + matrixStackTop->m[1][2] * point.y + matrixStackTop->m[2][2] * point.z + matrixStackTop->m[3][2] <= depth) {
            order[0] = 0;
            order[1] = 1;
            order[2] = 2;
        } else {
            order[0] = 2;
            order[1] = 1;
            order[2] = 0;
        }
        matrixPushConcat(D_80273C00);
        setNodeSideRotationFromMatrix(&sideNode);
        matrixPushConcat(&sideNode);
        buildYawTransform(&yawNode);
        applyNodeCombineOp(&combined, &sideNode, &yawNode);
        matrixPopN(2);
        for (i = 0; i < 3; i++) {
            switch (order[i]) {
            case 0:
                if (D_80267E08[state->side0] > 0.0f) {
                    matrixPushConcat(D_80273C70);
                    matrixPushConcat(&combined);
                    drawPartList(state->partList, 0xF, 1);
                    matrixPopN(2);
                }
                break;
            case 1:
                if (D_80267E08[state->side1] > 0.0f) {
                    matrixPushConcat(D_80273D50);
                    matrixPushConcat(&combined);
                    drawPartList(state->partList2, 0xF, 1);
                    matrixPopN(2);
                }
                break;
            case 2:
                if (D_80267E08[state->side2] > 0.0f) {
                    matrixPushConcat(D_80273CE0);
                    matrixPushConcat(&combined);
                    drawPartList(state->partList, 0xF, 1);
                    matrixPopN(2);
                }
                break;
            }
        }
    }
}
