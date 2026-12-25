void drawFlaggedPartList(s32 *, s32, s32, s32);
void drawFrameParts(s32, void *, s16);
void *findLodByDistance(void *, s32 *);
void *func_80230610(void *, s32, f32, f32, f32);
void *initFixedNode(void *, f32, f32, f32);
void matrixPop(void);
void matrixPushConcat(s32);
extern s32 D_80259CF0;
extern s32 D_80278B50;
extern s32 D_80278B54;
extern s32 D_80278B58;
extern u32 gSineIndex;

void func_801CCA10(s32 *arg0) {
    s32 sp18;
    void *s0;
    void *s1;
    s32 list;
    s32 flag;
    u32 angle;
    u16 mode;

    s1 = *(void **)((u8 *)arg0 + 0x10);
    s0 = *(void **)((u8 *)s1 + 0x5C);
    if (*(u16 *)((u8 *)s1 + 0x5A) != 0) {
        if ((*(s32 *)((u8 *)s1 + 0x164) & 0x1000) && (gSineIndex & 4)) {
            D_80259CF0 = 1;
        }
        switch (*(s16 *)((u8 *)s1 + 0x58)) {
        case 0:
            mode = *(u16 *)((u8 *)s0 + 0x1C);
            if (mode == 2) {
                flag = 0;
                list = *(s32 *)((u8 *)s0 + 0x118);
            } else if (mode == 0) {
                list = *(s32 *)((u8 *)s0 + 0x114);
                flag = 0;
            } else {
                list = *(s32 *)((u8 *)s0 + 0x11C);
                flag = 1;
            }
            drawFlaggedPartList(arg0, list, 0xF, 1);
            angle = *(f32 *)((u8 *)s0 + 0x2C);
            func_80230610((u8 *)s0 + 0x3C, angle, -6.0f, 7.0f, -7.1f);
            matrixPushConcat((s32)((u8 *)s0 + 0x3C));
            if (flag == 0) {
                if (*(u16 *)((u8 *)s0 + 0x1C) == 2) {
                    drawFlaggedPartList(arg0, D_80278B58, 0xF, 1);
                } else {
                    drawFlaggedPartList(arg0, D_80278B50, 0xF, 1);
                }
            } else {
                drawFrameParts(D_80278B54, (u8 *)s0 + 8, *(s16 *)((u8 *)s0 + 0x1E));
            }
            matrixPop();
            func_80230610((u8 *)s0 + 0xA8, angle, 6.0f, 7.0f, -7.1f);
            matrixPushConcat((s32)((u8 *)s0 + 0xA8));
            if (flag == 0) {
                if (*(u16 *)((u8 *)s0 + 0x1C) == 2) {
                    drawFlaggedPartList(arg0, D_80278B58, 0xF, 1);
                } else {
                    drawFlaggedPartList(arg0, D_80278B50, 0xF, 1);
                }
            } else {
                drawFrameParts(D_80278B54, (u8 *)s0 + 8, *(s16 *)((u8 *)s0 + 0x1E));
            }
            matrixPop();
            break;
        case 1:
            if (*(u16 *)((u8 *)s0 + 0x1C) == 0) {
                list = *(s32 *)((u8 *)s0 + 0x114);
            } else {
                list = *(s32 *)((u8 *)s0 + 0x118);
            }
            drawFlaggedPartList(arg0, (s32)findLodByDistance((void *)list, &sp18), 0xF, 1);
            initFixedNode((u8 *)s0 + 0x3C, -6.0f, 7.0f, -7.1f);
            initFixedNode((u8 *)s0 + 0xA8, 6.0f, 7.0f, -7.1f);
            break;
        case 2:
            break;
        }
        if (*(s32 *)((u8 *)s1 + 0x164) & 0x1000) {
            D_80259CF0 = 0;
        }
    }
}
