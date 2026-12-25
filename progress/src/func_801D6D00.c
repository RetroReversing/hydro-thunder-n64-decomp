s32 drawFrameParts(s32, void *, s16);
s32 drawPropellerPairAlt(void *, void *);
s32 findLodByDistance(s32, s32 *);
s32 drawFlaggedPartList(void *, s32, s32, s32);
extern s32 D_80259CF0;
extern s32 gSineIndex;

void func_801D6D00(void *arg0) {
    void *s1;
    void *s0;
    s32 sp10;
    s32 a;
    u16 t;

    s1 = *(void **) ((u8 *) arg0 + 0x10);
    s0 = *(void **) ((u8 *) s1 + 0x5C);
    if (*(u16 *) ((u8 *) s1 + 0x5A) != 0) {
        if ((*(s32 *) ((u8 *) s1 + 0x164) & 0x1000) && (gSineIndex & 4)) {
            D_80259CF0 = 1;
        }
        switch (*(s16 *) ((u8 *) s1 + 0x58)) {
        case 0:
            t = *(u16 *) ((u8 *) s0 + 8);
            if (t == 2) {
                drawFlaggedPartList(arg0, *(s32 *) ((u8 *) s0 + 0x34), 0xF, 1);
            } else if (t == 0) {
                drawFlaggedPartList(arg0, *(s32 *) ((u8 *) s0 + 0x30), 0xF, 1);
            } else {
                drawFrameParts(*(s32 *) ((u8 *) s0 + 0x38), (u8 *) s0 + 0xC, *(s16 *) ((u8 *) s0 + 0xA));
            }
            drawPropellerPairAlt(s0, s1);
            break;
        case 1:
            a = findLodByDistance(*(s32 *) ((u8 *) s0 + 0x30), &sp10);
            drawFlaggedPartList(arg0, a, 0xF, 1);
            if (sp10 == 0) {
                drawPropellerPairAlt(s0, s1);
            }
            break;
        case 2:
            break;
        }
        if (*(s32 *) ((u8 *) s1 + 0x164) & 0x1000) {
            D_80259CF0 = 0;
        }
    }
}
