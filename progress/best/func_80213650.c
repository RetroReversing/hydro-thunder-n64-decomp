s32 osContStartReadData(s32);
void osCreateMesgQueue(void *, s32, s32);
s32 Amemset();
s32 func_80212B38();
s32 osContInit();
s32 osSetEventMesg();
extern char D_802706FC[];
extern char D_80282F00[];
extern char D_80282F08[];
extern char D_80282F0B[];
extern char D_80282F38[];
extern char D_80282F48[];
extern s32 gMemoryTier;
extern s32 D_802AB02C;
extern char D_802B467E[];
extern char D_802B5AD0[];
extern char pakMesgQueue[];
extern char rumblePakState[];

void func_80213650(void) {
    u8 sp10;
    s32 var_a0;
    s32 var_v1;

    Amemset(rumblePakState, 0, 0x1A0);
    Amemset(D_802B5AD0, 0, 0x1A0);
    func_80212B38(D_80282F38, "HYDRO THUNDER", 0x10);
    func_80212B38(D_80282F48, D_802706FC, 4);
    osCreateMesgQueue(pakMesgQueue, (s32) &D_80282F00, 1);
    osSetEventMesg(5, pakMesgQueue, 1);
    D_802AB02C = osContInit(pakMesgQueue, &sp10, D_80282F08);
    gMemoryTier = 0;
    Amemset(D_802B467E, 0, 4);
    var_v1 = 0;
    var_a0 = 0;
loop_1:
    if ((((s32) sp10 >> var_v1) & 1) && (*(u8 *)(D_80282F0B + var_a0) == 0)) {
        if ((*(u16 *)(D_80282F08 + var_a0) & 0x1F07) == 5) {
            *(D_802B467E + var_v1) = 1;
            gMemoryTier += 1;
        }
        var_v1 += 1;
        var_a0 += 4;
        if (var_v1 < 4) {
            goto loop_1;
        }
    }
    osContStartReadData((s32) &pakMesgQueue);
}
