extern s32 initIdentityTransform(void *);
extern s32 gSavedValue;
typedef struct { char used; char pad[0x16F]; } Slot;
extern Slot D_802832C8[];
extern s32 loopingSoundPlaying;
extern char D_80285598[];
extern s32 D_80285600;
extern char D_80285608[];

s32 func_80219680(void) {
    u32 i;

    for (i = 0; i < 0x19U; i++) {
        D_802832C8[i].used = 0;
    }
    loopingSoundPlaying = 0;
    initIdentityTransform(D_80285598);
    D_80285600 = 2;
    initIdentityTransform(D_80285608);
    for (i = 0; i == 0; i++) {
        ((s32 *)&gSavedValue)[i] = 0;
    }
    return 1;
}
