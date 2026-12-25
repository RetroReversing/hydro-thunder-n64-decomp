void drawPartList(s32, s32, s32);
void initRotatedNode(void *, s32, f32, f32, f32);
void matrixPushConcat(void *);
void matrixPop(void);
extern s32 D_80278CD8;

void func_801CE1F0(void *arg0) {
    u8 matrixBuf[0x98];

    initRotatedNode(matrixBuf, *(s32 *)((s8 *)arg0 + 0xC), 0.0f, *(f32 *)((s8 *)arg0 + 0x1C) + 1.6f, 0.0f);
    matrixPushConcat(matrixBuf);
    drawPartList(D_80278CD8, 0xF, 1);
    matrixPop();
}
