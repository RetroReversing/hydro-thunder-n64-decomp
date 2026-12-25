typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; u8 cn[4]; } Vtx2;
typedef struct { s32 st[4][2]; } TexCoords;
typedef struct { f32 x, y, z; } Point;
typedef struct { Point in; Point out; u8 pad18[0x14]; } Corner;
typedef struct { u8 pad0[0x54]; s32 age; } NodeRec;
typedef struct { f32 m[4][3]; } Matrix;

void func_8021C728(s32);
extern f32 D_802707D4[4][2];
extern TexCoords D_80270858;
extern Corner D_80288308[4];
extern Vtx2 *gBillboardVtx;
extern s32 gBillboardVtxCursor;
extern Matrix *matrixStackTop;
extern s32 poolAEntryCount;
extern s32 sVertexBatchCount;

void func_8021D5E4(NodeRec *node) {
    TexCoords uv = D_80270858;
    Vtx2 *v;
    s32 age;
    s32 i;
    Corner *c;
    f32 x;
    f32 y;

    func_8021C728(0x20);
    if (gBillboardVtxCursor < poolAEntryCount - 10) {
        v = &gBillboardVtx[gBillboardVtxCursor];
        age = node->age;
        if (age < 10) {
            age = 0;
        } else {
            age -= 10;
        }
        age = 0x60 - age * 16;
        if (age < 0) {
            age = 0;
        }
        for (i = 0; i < 4; i++) {
            c = &D_80288308[i];
            x = D_802707D4[i][0];
            y = D_802707D4[i][1];
            c->in.x = x;
            c->in.y = y;
            c->in.z = 0.0f;
            c->out.x = matrixStackTop->m[0][0] * c->in.x + matrixStackTop->m[1][0] * c->in.y + matrixStackTop->m[3][0];
            c->out.y = matrixStackTop->m[0][1] * c->in.x + matrixStackTop->m[1][1] * c->in.y + matrixStackTop->m[3][1];
            c->out.z = matrixStackTop->m[0][2] * c->in.x + matrixStackTop->m[1][2] * c->in.y + matrixStackTop->m[3][2];
            v->ob[0] = -(s32) c->out.x;
            v->ob[1] = c->out.y;
            v->ob[2] = c->out.z;
            v->flag = 0;
            v->tc[0] = uv.st[i][0] << 6;
            v->tc[1] = uv.st[i][1] << 6;
            v->cn[0] = v->cn[1] = v->cn[2] = 0xFF;
            v->cn[3] = age;
            v++;
        }
        gBillboardVtxCursor += 4;
        sVertexBatchCount += 4;
    }
}
