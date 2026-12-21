static __inline__ int __repair_inline(s32 a, s32 b) { return a > b; }
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
float mathCosf(float); /* matched callee */
extern char sVoiceGroupIds[];
extern f64 D_802691B0;
extern f32 gPanGainTable;

void func_801C1240(void) {
    s32 *var_a0;
    char *var_s1;
    f64 temp_fa0;
    f64 temp_fs0;
    char *var_v0;
    s32 var_a1;
    s32 var_s0;
    s32 var_v1;

    temp_fs0 = D_802691B0;
    var_s0 = 0;
    var_s1 = &gPanGainTable;
    do {
        temp_fa0 = (f64) (f32) var_s0 / temp_fs0;
        var_s0 += 1;
        *(f32 *)var_s1 = mathCosf((f32) temp_fa0);
        var_s1 += 4;
    } while (__repair_inline(0xFF, var_s0));
    var_a1 = 0;
    var_a0 = sVoiceGroupIds;
    do {
        var_v1 = 2;
        var_v0 = var_a0 + 8;
do {
        *(s32 *)var_v0 = -1;
        var_v1 -= 1;
        var_v0 -= 4;
        } while (var_v1 >= 0);
        var_a1 += 1;
        var_a0 += 0xC;
    } while (__repair_inline(4, var_a1));
}
