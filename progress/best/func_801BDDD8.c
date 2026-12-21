extern s32 gWaveSlotCount;
extern s32 D_8027654C;
extern s32 sEntryType32;
extern s32 sAlarmEmitter;
extern void *D_80276558[];
extern char D_80276570[];
extern char D_802765E0[];
extern char D_80276650[];
extern char D_80276900[];
extern char D_80276918[];
extern char D_80276930[];
extern char D_80276940[];
void func_801BEC4C(void);
s32 initNamedModelHandle(char *, char *);
void func_801BE350(void);
void resetWaveState(void);
void buildViewMatrix(char *, s32);
void func_8021481C(s32, s32);

void func_801BDDD8(void) {
    s32 var_s0;
    void **var_v1;
    char *var_s3;
    char *var_s2;
    void **var_s1;
    char *var_a3;
    char *var_a2;
    char *var_a1;
    s32 var_a0;
    void *temp_v0;
    void **var_v1_2;

    gWaveSlotCount = 0;
    func_801BE350();
    resetWaveState();
    if (sEntryType32 != 0) {
        if (sAlarmEmitter != 0) {
            var_s0 = 0;
            var_v1 = D_80276558;
loop_3:
            if (*var_v1 != NULL) {
                var_s0 += 1;
                var_v1 += 1;
                if (var_s0 < 6U) {
                    goto loop_3;
                }
            }
            if (var_s0 == 6) {
                D_8027654C = 1;
            } else {
                D_8027654C = 0;
            }
        }
    }
    var_s0 = 0;
    if (D_8027654C != 0) {
        var_s3 = D_80276930;
        buildViewMatrix(D_80276570, sEntryType32 + 0x24);
        var_s1 = D_80276558;
        func_8021481C(sAlarmEmitter + 0x24, sEntryType32 + 0x24);
        var_s2 = D_80276650;
        buildViewMatrix(D_802765E0, sAlarmEmitter + 0x24);
        do {
            func_8021481C((s32) *var_s1 + 0x24, sEntryType32 + 0x24);
            buildViewMatrix(var_s2, (s32) *var_s1 + 0x24);
            var_s3 += 0x14;
            if (initNamedModelHandle("ANXZARSAMH0", var_s3) == 0) {
                D_8027654C = 0;
                break;
            }
            var_s1 += 1;
            var_s0 += 1;
            var_s2 += 0x6C;
        } while (var_s0 < 6U);
        var_s0 = 0;
        if (D_8027654C != 0) {
            var_a3 = D_80276918;
            var_a2 = D_80276900;
            var_a1 = D_80276930;
            var_a0 = 0;
            var_v1_2 = D_80276558;
            do {
                *(void **) ((char *) *var_v1_2 + 0xAC) = (void *) func_801BEC4C;
                temp_v0 = *var_v1_2;
                var_s0 += 1;
                var_v1_2 += 1;
                *(char **) ((char *) temp_v0 + 0x10) = var_a1;
                *(s32 *) (D_80276940 + var_a0) = 1;
                *(s32 *) var_a2 = 0;
                *(s32 *) var_a3 = 0;
                var_a3 += 4;
                var_a2 += 4;
                var_a1 += 0x14;
                var_a0 += 0x14;
            } while (var_s0 < 6U);
        }
    }
}
