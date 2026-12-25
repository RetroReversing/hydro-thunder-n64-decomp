typedef struct { u16 type; u8 status; u8 errnum; } Cont;
s32 osContStartReadData(s32);
void osCreateMesgQueue(void *, s32, s32);
s32 Amemset();
s32 func_80212B38();
s32 osContInit();
s32 osSetEventMesg();
extern char D_802706FC[];
extern char D_80282F00[];
extern Cont D_80282F08[];
extern char D_80282F38[];
extern char D_80282F48[];
extern s32 gMemoryTier;
extern s32 D_802AB02C;
extern u8 D_802B467E[];
extern char D_802B5AD0[];
extern char pakMesgQueue[];
extern char rumblePakState[];

void func_80213650(void) {
    u8 sp10;
    s32 i;

    Amemset(rumblePakState, 0, 0x1A0);
    Amemset(D_802B5AD0, 0, 0x1A0);
    func_80212B38(D_80282F38, "HYDRO THUNDER", 0x10);
    func_80212B38(D_80282F48, D_802706FC, 4);
    osCreateMesgQueue(pakMesgQueue, (s32) &D_80282F00, 1);
    osSetEventMesg(5, pakMesgQueue, 1);
    D_802AB02C = osContInit(pakMesgQueue, &sp10, D_80282F08);
    gMemoryTier = 0;
    Amemset(D_802B467E, 0, 4);
    for (i = 0; i < 4; i++) {
        if (!((sp10 >> i) & 1) || D_80282F08[i].errnum != 0) {
            break;
        }
        if ((D_80282F08[i].type & 0x1F07) == 5) {
            D_802B467E[i] = 1;
            gMemoryTier += 1;
        }
    }
    osContStartReadData((s32) &pakMesgQueue);
}
