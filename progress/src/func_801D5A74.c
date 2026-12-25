void drawPartByFlags(s32 *, s32, s32, s32);
void drawTwinPropellers(void *, void *);
void *findLodByDistance(void *, s32 *);
void *func_80230610(void *, s32, f32, f32, f32);
void matrixPop(void);
void matrixPushConcat(s32);
void drawFlaggedPartList(s32 *, s32, s32, s32);
void drawFrameParts(s32, void *, s16);
extern s32 D_80259CF0;
extern s32 D_80279B50;
extern u32 gSineIndex;

void func_801D5A74(s32 *arg0) {
    u8 matrix[0x70];
    s32 sp88;
    void *s0;
    void *s1;
    s32 flag;

    s1 = *(void **)((u8 *)arg0 + 0x10);
    s0 = *(void **)((u8 *)s1 + 0x5C);
    flag = 0;
    if (*(u16 *)((u8 *)s1 + 0x5A) != 0) {
        if ((*(s32 *)((u8 *)s1 + 0x164) & 0x1000) && (gSineIndex & 4)) {
            D_80259CF0 = 1;
        }
        switch (*(s16 *)((u8 *)s1 + 0x58)) {
        case 0:
            switch (*(u16 *)((u8 *)s0 + 8)) {
            case 0:
                drawFlaggedPartList(arg0, *(s32 *)((u8 *)s0 + 0x30), 0xF, 1);
                break;
            case 3:
                if (*(s32 *)((u8 *)s0 + 0x20) == 0) {
                    goto frame;
                }
            case 2:
                drawFlaggedPartList(arg0, *(s32 *)((u8 *)s0 + 0x34), 0xF, 1);
                flag = 1;
                break;
            case 1:
            frame:
                drawFrameParts(*(s32 *)((u8 *)s0 + 0x38), (u8 *)s0 + 0xC, *(s16 *)((u8 *)s0 + 0xA));
                break;
            }
            if (flag) {
                func_80230610(matrix, *(s32 *)((u8 *)s0 + 0x20), 0.0f, 0.0f, -12.108f);
                matrixPushConcat((s32)matrix);
                drawFlaggedPartList(arg0, D_80279B50, 0xF, 1);
                matrixPop();
            }
            goto props;
        case 1:
            drawFlaggedPartList(arg0, (s32)findLodByDistance(*(void **)((u8 *)s0 + 0x30), &sp88), 0xF, 1);
            if (sp88 == 0) {
            props:
                drawTwinPropellers(s0, s1);
            }
            break;
        case 2:
            drawPartByFlags(arg0, *(s32 *)((u8 *)s0 + 0x30), 0xF, 1);
            break;
        }
        if (*(s32 *)((u8 *)s1 + 0x164) & 0x1000) {
            D_80259CF0 = 0;
        }
    }
}
