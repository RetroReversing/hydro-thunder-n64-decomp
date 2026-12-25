void drawPartByFlags(s32 *, s32, s32, s32);
void drawSpinningPartOffset(void *, void *);
void *findLodByDistance(void *, s32 *);
void *initFixedNode(void *, f32, f32, f32);
void *initRotatedNode(void *, s32, f32, f32, f32);
void matrixPop(void);
s32 matrixPopN(s32);
void matrixPushConcat(s32);
void drawFlaggedPartList(s32 *, s32, s32, s32);
extern s32 D_80259CF0;
extern s32 D_802795E0;
extern s32 D_802795E4;
extern s32 D_802795E8;
extern s32 D_802795EC;
extern s32 D_802795F0;
extern u32 gSineIndex;

void func_801D42FC(s32 *arg0) {
    u8 matrix[0x70];
    s32 sp88;
    void *s0;
    void *s1;
    s32 list;
    s32 flag;
    u16 mode;
    f32 x;
    f32 z;

    s1 = *(void **)((u8 *)arg0 + 0x10);
    s0 = *(void **)((u8 *)s1 + 0x5C);
    flag = 0;
    if (*(u16 *)((u8 *)s1 + 0x5A) != 0) {
        if ((*(s32 *)((u8 *)s1 + 0x164) & 0x1000) && (gSineIndex & 4)) {
            D_80259CF0 = 1;
        }
        switch (*(s16 *)((u8 *)s1 + 0x58)) {
        case 0:
            mode = *(u16 *)((u8 *)s0 + 4);
            if (mode == 2) {
                list = *(s32 *)((u8 *)s0 + 0x48);
            } else if (mode == 0) {
                list = *(s32 *)((u8 *)s0 + 0x44);
            } else {
                list = *(s32 *)((u8 *)s0 + 0x4C);
                if (*(u16 *)((u8 *)s1 + 0x5A) >= 2) {
                    flag = 1;
                }
            }
            drawFlaggedPartList(arg0, list, 0xF, 1);
            if (flag) {
                drawFlaggedPartList(arg0, *(s32 *)((u8 *)s0 + 0x14), 0xF, 1);
                drawFlaggedPartList(arg0, *(s32 *)((u8 *)s0 + 0x18), 0xF, 1);
                x = *(f32 *)((u8 *)s0 + 8);
                initFixedNode(matrix, x, 0.0f, 0.0f);
                matrixPushConcat((s32)matrix);
                drawFlaggedPartList(arg0, D_802795E0, 0xF, 1);
                z = *(f32 *)((u8 *)s0 + 0xC);
                initFixedNode(matrix, 0.0f, 0.0f, z);
                matrixPushConcat((s32)matrix);
                drawFlaggedPartList(arg0, D_802795EC, 0xF, 1);
                matrixPopN(2);
                initFixedNode(matrix, -x, 0.0f, 0.0f);
                matrixPushConcat((s32)matrix);
                drawFlaggedPartList(arg0, D_802795E4, 0xF, 1);
                initFixedNode(matrix, 0.0f, 0.0f, z);
                matrixPushConcat((s32)matrix);
                drawFlaggedPartList(arg0, D_802795F0, 0xF, 1);
                matrixPopN(2);
            }
            initRotatedNode(matrix, *(s32 *)((u8 *)s0 + 0x24), 0.0f, *(f32 *)((u8 *)s0 + 0x28), 0.0f);
            matrixPushConcat((s32)matrix);
            drawFlaggedPartList(arg0, D_802795E8, 0xF, 1);
            matrixPop();
            drawSpinningPartOffset(s0, s1);
            break;
        case 1:
            drawFlaggedPartList(arg0, (s32)findLodByDistance(*(void **)((u8 *)s0 + 0x44), &sp88), 0xF, 1);
            if (sp88 == 0) {
                drawSpinningPartOffset(s0, s1);
            }
            break;
        case 2:
            drawPartByFlags(arg0, *(s32 *)((u8 *)s0 + 0x44), 0xF, 1);
            break;
        }
        if (*(s32 *)((u8 *)s1 + 0x164) & 0x1000) {
            D_80259CF0 = 0;
        }
    }
}
