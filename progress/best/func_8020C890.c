extern s32 gMenuResult;
extern s32 D_802AB188;
extern s32 D_802AB18C;
extern s32 D_802AB190;
extern s32 D_802AB1A0;
extern s32 pakMesgQueue;
extern s32 rumblePakState;
s32 osMotorInit(void *, void *, int);
s32 func_8020CA00(s32, s32, s32);
s32 func_8020CA30(s32);

void func_8020C890(void) {
    s32 i;
    s32 off;
    s32 *p;
    s32 v;

    i = 0;
    if (gMenuResult > 0) {
        p = &D_802AB188;
        off = 0;
        do {
            if (osMotorInit(&pakMesgQueue, &rumblePakState, i) == 0) {
                v = *(s32 *)((char *)&D_802AB1A0 + off);
                if (v != 0) {
                    if (v == 2) {
                        func_8020CA00(i, *(s32 *)((char *)&D_802AB18C + off), -1);
                    } else {
                        func_8020CA00(i, *(s32 *)((char *)&D_802AB18C + off), *(s32 *)((char *)&D_802AB188 + off));
                    }
                    *(s32 *)((char *)&D_802AB1A0 + off) = 0;
                }
                func_8020CA30(i);
            } else {
                p[9] = 0;
                p[1] = 0;
                p[0] = 0;
                *(s32 *)((char *)&D_802AB190 + off) = 0;
            }
            p += 10;
            i++;
            off += 0x28;
        } while (i < gMenuResult);
    }
}
