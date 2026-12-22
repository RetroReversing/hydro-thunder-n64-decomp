#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 startAudioEngine();
void osStartThread(void *); /* matched callee */
s32 initEngineSystems();
s32 getFreeRamBytes();
s32 func_80209030();
s32 func_802092FC();
s32 romCopyToRam();
s32 func_8020964C();
s32 func_80209970();
void loadGameSegments();
s32 osCreateThread();
s32 osWritebackDCacheAll();
s32 clearPortRecords();
s32 startSystemThreads();
s32 func_80213650();
extern char D_80282EA0[];
extern char D_802CB9B8[];
extern char D_802D1CA0[];
extern char D_CB0D0[];
extern char D_CB170[];
extern s32 viThreadEntry;

/* Entry point of the main game thread: starts the VI thread, sets up the subsystems, loads game segments from ROM when the check passes, and finishes init. */
void gameMainThread(void) {
    osCreateThread(D_802CB9B8, 0, &viThreadEntry, 0, D_80282EA0, 0x7F);
    osStartThread(D_802CB9B8);
    startSystemThreads();
    func_80209970();
    if (startAudioEngine(0x5622, 0x10U, 2, 0x10, 0U, 0) == 0) {
        loadGameSegments();
    }
    getFreeRamBytes();
    getFreeRamBytes();
    romCopyToRam(D_802D1CA0, D_CB0D0, D_CB170 - (s32) &D_CB0D0);
    func_8020964C();
    func_80213650();
    func_80209030();
    func_802092FC();
    osWritebackDCacheAll();
    clearPortRecords();
    initEngineSystems();
}
