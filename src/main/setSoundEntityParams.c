#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
typedef struct {
    s32 id;            /* 0x000 */
    u8 pad4[0x10C];
    s32 w110;          /* 0x110 */
    s32 w114;          /* 0x114 */
    u8 pad118[0xEA8];
    u8 active;         /* 0xFC0 */
    u8 busy;           /* 0xFC1 */
    s16 hFC2;          /* 0xFC2 */
    u8 bFC4;           /* 0xFC4 */
    u8 bFC5;           /* 0xFC5 */
    u8 padFC6[0x1E];
    s32 wFE4;          /* 0xFE4 */
    s32 wFE8;          /* 0xFE8 */
    s16 hFEC;          /* 0xFEC */
    u8 flags;          /* 0xFEE */
    u8 padFEF[9];
} EntSnd;

extern EntSnd sSoundEntityPool[];

/* Finds the idle sound entity with this id; returns its index, with bit 31 kept from the id, or -1. */
static inline s32 findSoundEntity(s32 id) {
    u32 i = 0;
    s32 key = id & 0x7FFFFFFF;
    s32 off = 0;

    for (; i < 8; i++, off += sizeof(EntSnd)) {
        if (*((u8 *)&sSoundEntityPool[0].busy + off) == 0 && *(s32 *)((u8 *)&sSoundEntityPool[0].id + off) == key) {
            return i | (id & 0x80000000);
        }
    }
    return -1;
}

void workerLockAcquire(void);
void workerLockRelease(void);
extern u8 gAudioSeqEnabled;

static inline void storeSoundEntityWords(s32 arg0, s32 arg1, s32 arg2) {
    arg0 = findSoundEntity(arg0);
    if (arg0 != -1) {
        if (arg0 >= 0) {
            sSoundEntityPool[arg0].w110 = arg1;
            sSoundEntityPool[arg0].w114 = arg2;
        } else {
            arg0 &= 0x7FFFFFFF;
            sSoundEntityPool[arg0].wFE4 = arg1;
            sSoundEntityPool[arg0].wFE8 = arg2;
            sSoundEntityPool[arg0].flags |= 0x10;
        }
    }
}

/* Stores two parameter words in the sound entity matched by id, under the worker lock. */
void setSoundEntityParams(s32 id, s32 param1, s32 param2) {
    if (gAudioSeqEnabled != 0) {
        workerLockAcquire();
        storeSoundEntityWords(id, param1, param2);
        workerLockRelease();
    }
}

