typedef struct { s32 unk0; s32 flags; u8 pad8[0x44]; f32 unk4C; u8 pad50[8]; } NodeRec;
extern NodeRec *gNodeList;
extern u32 gNodeCount;
extern NodeRec *D_802882FC;

void func_8021D034(void) {
    u32 i;
    s32 found;
    f32 best;

    D_802882FC = NULL;
    if (gNodeCount != 0) {
        found = 0;
        for (i = 0; i < gNodeCount; i++) {
            if (!(gNodeList[i].flags & 2)) {
                if (found == 0 || best < gNodeList[i].unk4C) {
                    best = gNodeList[i].unk4C;
                    found = 1;
                    D_802882FC = &gNodeList[i];
                }
            }
        }
    }
}
