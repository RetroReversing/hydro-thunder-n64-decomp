/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 romCloseHook(); /* matched callee */
extern s32 gRomHandle;
extern s32 D_8027E314;
extern s32 D_8027E318;
extern s32 D_8027E31C;
extern s32 gEntryCount;
extern s32 gEntryTable;

s32 func_80201AC4(void) {
    s32 var_v0;

    var_v0 = 1;
    if (gRomHandle != 0) {
        var_v0 = romCloseHook(gRomHandle);
        gRomHandle = 0;
    }
    gEntryTable = 0;
    D_8027E314 = 0;
    D_8027E318 = 0;
    gEntryCount = 0;
    D_8027E31C = 0;
    return var_v0;
}
