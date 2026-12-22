#include "decompdecomp_sync_682fc544a97a641abd73.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_8025E980[];
extern char D_8025E9A0[];
extern char D_8025E9C0[];
extern char D_8025E9E0[];
extern char D_8025EA00[];
extern char D_8025EA20[];
extern char D_8025EA40[];
extern char D_8025EA60[];
extern char D_8025EA80[];
extern char D_8025EAA0[];
extern char D_8025EAC0[];
extern s32 *D_802A8E88;

/* Picks one of the static D_8025E* lookup tables from the low bytes of three flag arguments and stores it in D_802A8E88; spins forever if no combination matches. */ void func_80206E7C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *var_v0;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_a2_3;
    s32 temp_v0_2;
    s32 temp_v0_3;

    D_802A8E88 = NULL;
    temp_a1 = arg1 & 0xFF;
    if (temp_a1 == 0) {
        temp_a2 = arg2 & 0xFF;
        if (temp_a2 == 0) {
            var_v0 = D_8025E9A0;
            goto block_28;
        }
        if (temp_a2 == 0x80) {
            var_v0 = D_8025E9C0;
            goto block_28;
        }
        if (temp_a2 == 0xFF) {
            if ((arg3 & 0xFF) == temp_a2) {
                var_v0 = D_8025E9E0;
                goto block_28;
            }
            if ((arg3 & 0xFF) == 0) {
                var_v0 = D_8025EA00;
                goto block_28;
            }
        }
    } else if (temp_a1 == 0x80) {
        temp_a2_2 = arg2 & 0xFF;
        if (temp_a2_2 == 0xFF) {
            var_v0 = D_8025EA20;
            goto block_28;
        }
        if (temp_a2_2 == temp_a1) {
            var_v0 = D_8025EAC0;
            goto block_28;
        }
    } else {
        temp_a2_3 = arg2 & 0xFF;
        if (temp_a1 == 0xFF) {
            temp_v0_2 = arg3 & 0xFF;
            if (temp_a2_3 == 0) {
                if (temp_v0_2 == 0) {
                    var_v0 = D_8025EA40;
                    goto block_28;
                }
                if (temp_v0_2 == temp_a1) {
                    var_v0 = D_8025EA60;
                    goto block_28;
                }
            } else if (temp_a2_3 == temp_a1) {
                temp_v0_3 = arg3 & 0xFF;
                if (temp_v0_3 == 0) {
                    var_v0 = D_8025EA80;
                    goto block_28;
                }
                if (temp_v0_3 == temp_a2_3) {
                    var_v0 = D_8025EAA0;
                    goto block_28;
                }
            } else if (temp_v0_2 == 0) {
                var_v0 = D_8025E980;
block_28:
                D_802A8E88 = var_v0;
            }
        }
    }
    if (D_802A8E88 == NULL) {
loop_30:
        goto loop_30;
    }
}

