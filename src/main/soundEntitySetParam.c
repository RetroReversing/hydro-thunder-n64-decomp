#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
typedef struct {
    s32 id;            /* 0x000 */
    u8 pad4[0xFBC];
    u8 active;         /* 0xFC0 */
    u8 busy;           /* 0xFC1 */
    s16 hFC2;          /* 0xFC2 */
    u8 bFC4;           /* 0xFC4 */
    u8 bFC5;           /* 0xFC5 */
    u8 padFC6[0x26];
    s16 hFEC;          /* 0xFEC */
    u8 flags;          /* 0xFEE */
    u8 padFEF[9];
} EntSnd;

extern EntSnd sSoundEntityPool[];

/* Returns the pool index of the sound with this id (high bit kept as a flag), or -1 if it is not in the pool. */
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

static inline void setEntitySoundParam(s32 soundId, s16 value) {
    soundId = findSoundEntity(soundId);
    if (soundId != -1) {
        if (soundId >= 0) {
            sSoundEntityPool[soundId].hFC2 = value;
        } else {
            soundId &= 0x7FFFFFFF;
            sSoundEntityPool[soundId].hFEC = value;
            sSoundEntityPool[soundId].flags |= 0x20;
        }
    }
}

/* Sets the sound entity parameter for soundId to value, under the sequencer lock; does nothing while audio sequencing is disabled. */
void soundEntitySetParam(s32 soundId, s16 value) {
    if (gAudioSeqEnabled != 0) {
        workerLockAcquire();
        setEntitySoundParam(soundId, value);
        workerLockRelease();
    }
}

