/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_801B3278();
void func_801BA0FC();
void resetSoundGlobals();
void clearHullContacts();
void resetSentinelTables();
void resetAlarmState();
s32 func_801B82EC();
extern s32 D_8025A018;

void func_801EF520(void) {
    char *var_v1;

    if (D_8025A018 != -1) {
        var_v1 = &D_8025A018;
        do {
            *(s32 *)var_v1 = 0;
            var_v1 += 0xC;
        } while (*(s32 *)var_v1 != -1);
    }
    resetSentinelTables();
    func_801B82EC();
    func_801B3278();
    resetSoundGlobals();
    clearHullContacts();
    resetAlarmState();
    func_801BA0FC();
}
