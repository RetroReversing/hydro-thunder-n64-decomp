void drawFrameParts(s32, void *, s16);
void drawSpinningPart(void *, void *);
void drawRearMounts(void *, void *);
void *findLodByDistance(void *, s32 *);
void drawFlaggedPartList(s32 *, s32, s32, s32);
void drawPartByFlags(s32 *, s32, s32, s32);
s32 drawPartList(void *, s32, s32);
extern s32 D_80259CF0;
extern u32 gSineIndex;

void func_801C6D5C(void *arg0) {
    s32 sp10;
    void *s0;
    void *s1;
    u16 t8;

    s1 = *(void **)((u8 *)arg0 + 0x10);
    s0 = *(void **)((u8 *)s1 + 0x5C);
    if (*(u16 *)((u8 *)s1 + 0x5A) != 0) {
        if ((*(s32 *)((u8 *)s1 + 0x164) & 0x1000) && (gSineIndex & 4)) {
            D_80259CF0 = 1;
        }
        switch (*(s16 *)((u8 *)s1 + 0x58)) {
        case 0:
            t8 = *(u16 *)((u8 *)s0 + 8);
            if (t8 == 2) {
                drawPartList(*(void **)((u8 *)s0 + 0x34), 0xF, 1);
            } else if (t8 == 0) {
                drawPartList(*(void **)((u8 *)s0 + 0x30), 0xF, 1);
            } else {
                drawFrameParts(*(s32 *)((u8 *)s0 + 0x38), (u8 *)s0 + 0xC, *(s16 *)((u8 *)s0 + 0xA));
            }
            drawSpinningPart(s0, s1);
            drawRearMounts(s0, s1);
            break;
        case 1:
            drawFlaggedPartList(arg0, (s32) findLodByDistance(*(void **)((u8 *)s0 + 0x30), &sp10), 0xF, 1);
            if (sp10 == 0) {
                drawSpinningPart(s0, s1);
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
