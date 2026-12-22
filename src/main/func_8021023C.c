#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gSPSetOtherMode
#define gSPSetOtherMode(pkt, cmd, sft, len, data) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8)); _g->words.w1 = (unsigned int)(data); }
#endif
/* Appends two G_SETOTHERMODE display list commands for HUD text and advances the display list pointer at *dlPtr. */ void func_8021023C(void **dlPtr) {
    void *temp_v1;
    void *temp_v1_2;

    { Gfx *hudDl = (*(Gfx **) dlPtr);
        gSPSetOtherMode(hudDl++, 0xe3, 20, 2, 0x200000);
        gSPSetOtherMode(hudDl++, 0xe2, 3, 29, 0);
        (*(Gfx **) dlPtr) = hudDl; }
}

