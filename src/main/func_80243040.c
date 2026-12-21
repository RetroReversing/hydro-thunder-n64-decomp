#include "common.h"

/* identical to func_8002E880 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098710 in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s32 voiceSeqCounter;
extern s32 *D_802A3854;
extern char D_802A3858[];
extern s32 activeVoices;
extern s32 *freeVoices;

void func_80243040(void) {
    s32 *var_a1;
    s32 *var_v1;
    s32 var_a0;

    var_v1 = NULL;
    voiceSeqCounter = 0;
    activeVoices = 0;
    freeVoices = &D_802A3854;
    var_a1 = &D_802A3854;
    var_a0 = 0;
    do {
        *(s32 *)(D_802A3858 + var_a0) = var_v1;
        if (var_v1 != NULL) {
            *var_v1 = var_a1;
        }
        var_v1 = var_a1;
        var_a0 += 0x10;
        var_a1 = (s8 *) var_v1 + 0x10;
    } while (var_a0 < 0x200);
    *var_v1 = NULL;
}
