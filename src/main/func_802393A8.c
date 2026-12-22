#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_80036948 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C688 in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK flushPendingAudioFill();                            /* extern */
extern s32 audioWorkerBlock;
extern M2C_UNK (*audioFree)(s32);

/* Flushes pending worker work and frees the audio worker block, if one is allocated. */ void func_802393A8(void) {
    if (audioWorkerBlock != 0) {
        flushPendingAudioFill();
        audioFree(audioWorkerBlock);
        audioWorkerBlock = 0;
    }
}

