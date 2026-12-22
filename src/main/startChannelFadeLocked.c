#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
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

M2C_UNK workerLockAcquire();                            /* extern */
M2C_UNK workerLockRelease();                            /* extern */
M2C_UNK startChannelFade(s32, s32, s32, M2C_UNK, s32); /* extern */
extern u8 gAudioSeqEnabled;

/* Starts a channel fade to the given level over fadeTicks, under the worker lock. Does nothing while gAudioSeqEnabled is zero. */
void startChannelFadeLocked(s32 level, s32 fadeTicks, s32 channel) {
    if (gAudioSeqEnabled != 0) {
        workerLockAcquire();
        startChannelFade(level & 0xFF, fadeTicks & 0xFFFF, channel & 0xFF, 0, 0);
        workerLockRelease();
    }
}

