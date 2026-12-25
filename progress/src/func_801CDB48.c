void drawPartByFlags(s32 *, s32, s32, s32);
void *findLodByDistance(void *, s32 *);
void func_801CE1F0(void *);
void *func_80230610(void *, s32, f32, f32, f32);
void *initFixedNode(void *, f32, f32, f32);
void matrixPop(void);
void matrixPushConcat(s32);
void updateSpinnerPartAlt(void *, void *);
void drawFlaggedPartList(s32 *, s32, s32, s32);
extern s32 D_80259CF0;
extern s32 D_80278CD0;
extern s32 D_80278CD4;
extern u32 gSineIndex;

void func_801CDB48(s32 *arg0) {
    u8 matrix[0x70];
    s32 sp88;
    void *s0;
    void *s1;
    s32 list;
    s32 flag;
    u16 mode;

    s1 = *(void **)((u8 *)arg0 + 0x10);
    s0 = *(void **)((u8 *)s1 + 0x5C);
    flag = 0;
    if (*(u16 *)((u8 *)s1 + 0x5A) != 0) {
        if ((*(s32 *)((u8 *)s1 + 0x164) & 0x1000) && (gSineIndex & 4)) {
            D_80259CF0 = 1;
        }
        switch (*(s16 *)((u8 *)s1 + 0x58)) {
        case 0:
            mode = *(u16 *)((u8 *)s0 + 0x10);
            if (mode == 2) {
                list = *(s32 *)((u8 *)s0 + 0x30);
            } else if (mode == 0) {
                list = *(s32 *)((u8 *)s0 + 0x2C);
            } else {
                list = *(s32 *)((u8 *)s0 + 0x34);
                flag = 1;
            }
            drawFlaggedPartList(arg0, list, 0xF, 1);
            if (*(u16 *)((u8 *)s1 + 0x5A) >= 2) {
                func_80230610(matrix, *(s32 *)((u8 *)s0 + 8), -2.25f, 0.0f, -8.0f);
                matrixPushConcat((s32)matrix);
                drawFlaggedPartList(arg0, D_80278CD0, 0xF, 1);
                matrixPop();
                func_80230610(matrix, *(s32 *)((u8 *)s0 + 8), 2.25f, 0.0f, -8.0f);
                matrixPushConcat((s32)matrix);
                drawFlaggedPartList(arg0, D_80278CD0, 0xF, 1);
                matrixPop();
                func_801CE1F0(s0);
                if (flag) {
                    initFixedNode(matrix, 0.0f, *(f32 *)((u8 *)s0 + 0x1C), 0.0f);
                    matrixPushConcat((s32)matrix);
                    drawFlaggedPartList(arg0, D_80278CD4, 0xF, 1);
                    matrixPop();
                }
                updateSpinnerPartAlt(s0, s1);
            }
            break;
        case 1:
            drawFlaggedPartList(arg0, (s32)findLodByDistance(*(void **)((u8 *)s0 + 0x2C), &sp88), 0xF, 1);
            if (sp88 == 0) {
                updateSpinnerPartAlt(s0, s1);
            }
            break;
        case 2:
            drawPartByFlags(arg0, *(s32 *)((u8 *)s0 + 0x2C), 0xF, 1);
            break;
        }
        if (*(s32 *)((u8 *)s1 + 0x164) & 0x1000) {
            D_80259CF0 = 0;
        }
    }
}
