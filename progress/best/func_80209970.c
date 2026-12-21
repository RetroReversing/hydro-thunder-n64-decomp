void osCreateMesgQueue(void *, s32, s32);
s32 osSetEventMesg(s32, void *, void *);
extern s32 D_80252FA0;
extern s32 D_802674E0;
extern s32 D_802BA508;
extern s32 D_802BFE00;
extern s32 D_802C1864;
extern s32 D_802CB938;
extern s32 D_802CB93C;
extern s32 D_802CB940;
extern s32 D_802CB944;
extern s32 D_802CB948;
extern s32 D_802CB94C;
extern s32 D_802CB950;
extern s32 D_802CB954;
extern s32 D_802CB958;
extern s32 D_802CB95C;
extern s32 D_802CB960;
extern s32 D_802CB964;
extern s32 D_802CB96C;
extern s32 D_802CB970;
extern s32 D_802CB974;
extern s32 D_802CBC70;
void func_80252ED0(void);

void func_80209970(void) {
    s32 i;

    osCreateMesgQueue(&D_802BA508, (s32) &D_802C1864, 1);
    osSetEventMesg(9, &D_802BA508, 0);
    i = 0;
    do {
        *(s32 *)((s8 *)&D_802CB938 + i) = 1;
        *(s32 *)((s8 *)&D_802CB93C + i) = 0;
        *(s32 *)((s8 *)&D_802CB940 + i) = (s32) &func_80252ED0;
        *(s32 *)((s8 *)&D_802CB944 + i) = (s32) &D_80252FA0 - (s32) &func_80252ED0;
        *(s32 *)((s8 *)&D_802CB948 + i) = (s32) &D_80252FA0;
        *(s32 *)((s8 *)&D_802CB950 + i) = (s32) &D_802674E0;
        *(s32 *)((s8 *)&D_802CB94C + i) = 0x1000;
        *(s32 *)((s8 *)&D_802CB954 + i) = 0x800;
        *(s32 *)((s8 *)&D_802CB958 + i) = 0;
        *(s32 *)((s8 *)&D_802CB95C + i) = 0;
        *(s32 *)((s8 *)&D_802CB960 + i) = (s32) &D_802CBC70;
        *(s32 *)((s8 *)&D_802CB964 + i) = (s32) ((s8 *)&D_802CBC70 + 0x5F80);
        *(s32 *)((s8 *)&D_802CB970 + i) = (s32) &D_802BFE00;
        *(s32 *)((s8 *)&D_802CB974 + i) = 0xC00;
        *(s32 *)((s8 *)&D_802CB96C + i) = 0;
        i += 0x40;
    } while (i < 0x80);
}
