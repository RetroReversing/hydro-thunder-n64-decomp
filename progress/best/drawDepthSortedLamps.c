#define U8_AT(p, off) (*(u8 *)((u8 *)(p) + (off)))
#define S32_AT(p, off) (*(s32 *)((u8 *)(p) + (off)))
#define F32_AT(p, off) (*(f32 *)((u8 *)(p) + (off)))

void *transformScaledPoint(f32 *, void *, s32, void *);
void matrixPushConcat(void *);
void matrixPopN(s32);
void applyNodeCombineOp(void *, void *, void *);
void setNodeSideRotationFromMatrix(void *, void *);
void buildYawTransform(void *);
s32 drawPartList(void *, s32, s32);
extern u8 D_802562E8[];
extern u8 D_8025630C[];
extern f32 D_802680A8[];
extern u8 D_80274290[];
extern u8 D_80274300[];
extern u8 D_80274370[];
extern u8 D_802743E0[];
extern u8 D_80274450[];
extern void *matrixStackTop;

void drawDepthSortedLamps(void *arg0, void *arg1) {
    u8 sp10[0x70];
    u8 sp80[0x70];
    u8 spF0[0x70];
    f32 sp160[3];
    s32 sp170[4];
    f32 d1;
    f32 d2;
    u32 s0;
    s32 v;

    if (S32_AT(arg0, 0) != 0 && S32_AT(arg0, 4) != 0) {
        transformScaledPoint(sp160, D_802562E8, S32_AT(arg1, 0x54), (u8 *) arg1 + 0x24);
        d1 = (F32_AT(matrixStackTop, 8) * sp160[0]) + (F32_AT(matrixStackTop, 0x14) * sp160[1]) + (F32_AT(matrixStackTop, 0x20) * sp160[2]) + F32_AT(matrixStackTop, 0x2C);
        transformScaledPoint(sp160, D_8025630C, S32_AT(arg1, 0x54), (u8 *) arg1 + 0x24);
        d2 = (F32_AT(matrixStackTop, 8) * sp160[0]) + (F32_AT(matrixStackTop, 0x14) * sp160[1]) + (F32_AT(matrixStackTop, 0x20) * sp160[2]) + F32_AT(matrixStackTop, 0x2C);
        if (d2 <= d1) {
            sp170[0] = 0;
            sp170[1] = 1;
            sp170[2] = 2;
            sp170[3] = 3;
        } else {
            sp170[0] = 3;
            sp170[1] = 2;
            sp170[2] = 1;
            sp170[3] = 0;
        }
        matrixPushConcat(D_80274290);
        setNodeSideRotationFromMatrix(arg0, sp10);
        matrixPushConcat(sp10);
        buildYawTransform(sp80);
        applyNodeCombineOp(spF0, sp10, sp80);
        matrixPopN(2);
        s0 = 0;
        do {
            v = sp170[s0];
            switch (v) {
            case 1:
                if (0.0f < D_802680A8[U8_AT(arg0, 9)]) {
                    matrixPushConcat(D_80274370);
                    matrixPushConcat(spF0);
                    drawPartList(*(void **) arg0, 0xF, 1);
                    matrixPopN(2);
                }
                break;
            case 0:
                if (0.0f < D_802680A8[U8_AT(arg0, 8)]) {
                    matrixPushConcat(D_80274300);
                    matrixPushConcat(spF0);
                    drawPartList(*(void **) arg0, 0xF, 1);
                    matrixPopN(2);
                }
                break;
            case 2:
                if (0.0f < D_802680A8[U8_AT(arg0, 0xB)]) {
                    matrixPushConcat(D_802743E0);
                    matrixPushConcat(spF0);
                    drawPartList(*(void **) ((u8 *) arg0 + 4), 0xF, 1);
                    matrixPopN(2);
                }
                break;
            case 3:
                if (0.0f < D_802680A8[U8_AT(arg0, 0xA)]) {
                    matrixPushConcat(D_80274450);
                    matrixPushConcat(spF0);
                    drawPartList(*(void **) ((u8 *) arg0 + 4), 0xF, 1);
                    matrixPopN(2);
                }
                break;
            }
            s0 += 1;
        } while (s0 < 4U);
    }
}
