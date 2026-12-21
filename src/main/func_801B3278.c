#include "common_local_source_657129996472.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 objectBucketCounts;
extern s32 objectBuckets;
extern s32 sActiveEntry;

void func_801B3278(void) {
    char *var_a1;
    char *var_a3;
    char *var_v1;
    u32 var_a0;
    u32 var_a2;

    var_a3 = &objectBuckets;
    var_a2 = 0;
    var_a1 = &objectBucketCounts;
    do {
        *(s32 *)var_a1 = 0;
        var_a0 = 0;
        var_v1 = var_a3;
loop_2:
        *(s32 *)var_v1 = 0;
        var_a0 += 1;
        var_v1 += 4;
        if (var_a0 < 0xAU) {
            goto loop_2;
        }
        var_a3 += 0x28;
        var_a2 += 0x28;
        var_a1 += 4;
    } while (var_a2 < 0x190U);
    sActiveEntry = 0;
}
