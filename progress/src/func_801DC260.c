extern char sSlotSnapshots[];
extern s32 D_8027A770;
extern s32 D_8027A774;
extern s32 D_8027A778;
extern s32 D_8027A77C;
extern s32 sHookState;
extern char sSlotRecordTable[];
void clearSlotSnapshot(s32);
s32 returnOneResetHook(void);
void onSlotRecordWrite(s32, f32, f32, f32);
void setFadeLevel(f32);

s32 func_801DC260(void) {
    s32 var_s1;
    char *var_s0;
    s32 var_s1_2;
    char *var_s0_2;
    returnOneResetHook();
    onSlotRecordWrite(0, 0.0f, 0.5f, 1.0f);
    onSlotRecordWrite(1, 0.0f, 0.5f, 1.0f);
    sHookState = 0;
    var_s1 = 0;
    for (; var_s1 < 4; var_s1++) {
        { clearSlotSnapshot((s32) (sSlotRecordTable + var_s1 * 36)); }
    }
    var_s1_2 = 0;
    for (; var_s1_2 < 4; var_s1_2++) {
        clearSlotSnapshot((s32) (sSlotSnapshots + var_s1_2 * 36));
    }
    D_8027A770 = 0;
    D_8027A774 = 0;
    setFadeLevel(0.0f);
    D_8027A778 = 0;
    D_8027A77C = 1;
    return 1;
}
