s32 func_801B24A0(s32, void *, s16);
s32 drawSpinningPart(void *, void *);
s32 drawRearMounts(void *, void *);
s32 findLodByDistance(s32, s32 *);
s32 func_801EA3B0(void *, s32, s32, s32);
s32 func_801EA3F8(void *, s32, s32, s32);
s32 drawPartList(s32, s32, s32);
extern s32 D_80259CF0;
extern u32 gSineIndex;

void func_801C6D5C(void *arg0) {
    s32 sp10;
    void *s0;
    void *s1;
    u16 t8;

    s1 = *(void **)((u8 *)arg0 + 0x10);
    if (*(u16 *)((u8 *)s1 + 0x5A) != 0) {
        s0 = *(void **)((u8 *)s1 + 0x5C);
        if ((*(s32 *)((u8 *)s1 + 0x164) & 0x1000) && (gSineIndex & 4)) {
            D_80259CF0 = 1;
        }
        switch (*(s16 *)((u8 *)s1 + 0x58)) {
        case 1:
            func_801EA3B0(arg0, findLodByDistance(*(s32 *)((u8 *)s0 + 0x30), &sp10), 0xF, 1);
            if (sp10 == 0) {
                drawSpinningPart(s0, s1);
            }
            break;
        case 0:
            t8 = *(u16 *)((u8 *)s0 + 8);
            if (t8 == 2) {
                drawPartList(*(s32 *)((u8 *)s0 + 0x34), 0xF, 1);
            } else if (t8 == 0) {
                drawPartList(*(s32 *)((u8 *)s0 + 0x30), 0xF, 1);
            } else {
                func_801B24A0(*(s32 *)((u8 *)s0 + 0x38), (u8 *)s0 + 0xC, *(s16 *)((u8 *)s0 + 0xA));
            }
            drawSpinningPart(s0, s1);
            drawRearMounts(s0, s1);
            break;
        case 2:
            func_801EA3F8(arg0, *(s32 *)((u8 *)s0 + 0x30), 0xF, 1);
            break;
        }
        if (*(s32 *)((u8 *)s1 + 0x164) & 0x1000) {
            D_80259CF0 = 0;
        }
    }
}
