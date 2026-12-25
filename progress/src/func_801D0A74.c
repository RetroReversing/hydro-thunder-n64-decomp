s32 findLodByDistance(s32, s32 *);
s32 drawFlaggedPartList(void *, s32, s32, s32);
s32 drawPartByFlags(void *, s32, s32, s32);
void drawFrontLights();
void drawSpinningRig(void *, void *);
void func_801D19D0(void *, void *);
extern s32 D_80259CF0;
extern u32 gSineIndex;

void func_801D0A74(void *arg0) {
    s32 sp10;
    void *s0;
    void *s1;
    s32 list;
    s32 drawFront; s32 drawRear;
    u16 mode;

    s1 = *(void **)((u8 *)arg0 + 0x10);
    s0 = *(void **)((u8 *)s1 + 0x5C);
    if (*(u16 *)((u8 *)s1 + 0x5A) != 0) {
        if ((*(s32 *)((u8 *)s1 + 0x164) & 0x1000) && (gSineIndex & 4)) {
            D_80259CF0 = 1;
        }
        switch (*(s16 *)((u8 *)s1 + 0x58)) {
        case 0:
            mode = *(u16 *)((u8 *)s0 + 8);
            if (mode == 2) {
                drawFront = 0;
                list = *(s32 *)((u8 *)s0 + 0x9C);
                drawRear = 1;
            } else if (mode == 0) {
                drawFront = 0;
                drawRear = 0;
                list = *(s32 *)((u8 *)s0 + 0x98);
            } else {
                list = *(s32 *)((u8 *)s0 + 0xA0);
                drawFront = 1;
                drawRear = 1;
            }
            drawFlaggedPartList(arg0, list, 0xF, 1);
            func_801D19D0(s0, s1);
            if (*(u16 *)((u8 *)s1 + 0x5A) >= 2) {
                if (drawFront) {
                    drawFrontLights(s0, s1);
                }
                if (drawRear) {
                    drawSpinningRig(s0, s1);
                }
            }
            break;
        case 1:
            drawFlaggedPartList(arg0, findLodByDistance(*(s32 *)((u8 *)s0 + 0x98), &sp10), 0xF, 1);
            if (sp10 == 0) {
                func_801D19D0(s0, s1);
            }
            break;
        case 2:
            drawPartByFlags(arg0, *(s32 *)((u8 *)s0 + 0x98), 0xF, 1);
            break;
        }
        if (*(s32 *)((u8 *)s1 + 0x164) & 0x1000) {
            D_80259CF0 = 0;
        }
    }
}
