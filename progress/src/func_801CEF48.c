void drawPartByFlags(s32 *, s32, s32, s32);
void *findLodByDistance(void *, s32 *);
void drawSpinningPartStep(void *, void *);
void *func_80230610(void *, s32, f32, f32, f32);
void *initRotatedNode(void *, s32, f32, f32, f32);
s32 matrixPopN(s32);
void matrixPushConcat(s32);
void drawFlaggedPartList(s32 *, s32, s32, s32);
void drawFrameParts(s32, void *, s16);
extern s32 D_80259CF0;
extern s32 D_80278E90;
extern s32 D_80278E94;
extern u32 gSineIndex;
extern s32 spinStepNormal;
extern s32 spinStepSpecial;
extern void *spinnerPart;

typedef struct { s32 pad0[2]; s32 m8; s32 mC; } Spin;
void func_801CEF48(s32 *arg0) {
    u8 matrix[0x70];
    s32 sp88;
    void *s0;
    void *s1;
    s32 flag;
    s32 saved;
    u16 mode;

    s1 = *(void **)((u8 *)arg0 + 0x10);
    s0 = *(void **)((u8 *)s1 + 0x5C);
    flag = 0;
    if (*(u16 *)((u8 *)s1 + 0x5A) != 0) {
        if ((*(s32 *)((u8 *)s1 + 0x164) & 0x1000) && (gSineIndex & 4)) {
            D_80259CF0 = 1;
        }
        saved = D_80259CF0;
        switch (*(s16 *)((u8 *)s1 + 0x58)) {
        case 0:
            mode = *(u16 *)((u8 *)s0 + 0x26);
if (mode == 2) {
 drawFlaggedPartList(arg0, *(s32 *)((u8 *)s0 + 0x40), 0xF, 1);
 flag = 1;
 } else if (mode == 0) {
 drawFlaggedPartList(arg0, *(s32 *)((u8 *)s0 + 0x3C), 0xF, 1);
 } else if (((Spin *)s0)->mC != 0) {
 drawFlaggedPartList(arg0, *(s32 *)((u8 *)s0 + 0x40), 0xF, 1);
 flag = 1;
 } else {
 drawFrameParts(*(s32 *)((u8 *)s0 + 0x44), (u8 *)s0 + 0x10, *(s16 *)((u8 *)s0 + 0x24));
 }
            D_80259CF0 = 0;
            drawSpinningPartStep(s0, s1);
            if (flag) {
                if (*(s32 *)((u8 *)s1 + 0x134) != 0) {
                    *(s32 *)((u8 *)*(void **)((u8 *)spinnerPart + 0x10) + 8) = spinStepSpecial;
                    ((Spin *)s0)->m8 -= 0x6000;
                } else {
                    *(s32 *)((u8 *)*(void **)((u8 *)spinnerPart + 0x10) + 8) = spinStepNormal;
                    ((Spin *)s0)->m8 -= 0x18E3;
                }
                D_80259CF0 = saved;
                func_80230610(matrix, ((Spin *)s0)->mC, -2.911f, 0.0f, -13.946f);
                matrixPushConcat((s32)matrix);
                drawFlaggedPartList(arg0, D_80278E90, 0xF, 1);
                initRotatedNode(matrix, ((Spin *)s0)->m8, 0.0f, -3.062f, -2.008f);
                matrixPushConcat((s32)matrix);
                D_80259CF0 = 0;
                drawFlaggedPartList(arg0, (s32)spinnerPart, 0xF, 1);
                matrixPopN(2);
                D_80259CF0 = saved;
                func_80230610(matrix, ((Spin *)s0)->mC, 2.911f, 0.0f, -13.946f);
                matrixPushConcat((s32)matrix);
                drawFlaggedPartList(arg0, D_80278E94, 0xF, 1);
                initRotatedNode(matrix, -((Spin *)s0)->m8, 0.0f, -3.062f, -2.008f);
                matrixPushConcat((s32)matrix);
                D_80259CF0 = 0;
                drawFlaggedPartList(arg0, (s32)spinnerPart, 0xF, 1);
                matrixPopN(2);
            }
            break;
        case 1:
            drawFlaggedPartList(arg0, (s32)findLodByDistance(*(void **)((u8 *)s0 + 0x3C), &sp88), 0xF, 1);
            if (sp88 == 0) {
                drawSpinningPartStep(s0, s1);
            }
            break;
        case 2:
            drawPartByFlags(arg0, *(s32 *)((u8 *)s0 + 0x3C), 0xF, 1);
            break;
        }
        if (*(s32 *)((u8 *)s1 + 0x164) & 0x1000) {
            D_80259CF0 = 0;
        }
    }
}
