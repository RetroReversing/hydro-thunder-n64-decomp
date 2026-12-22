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

/* Finds the pool slot whose id matches (ignoring the top bit, which is passed back with the slot). Returns -1 if none is busy-free. */
static inline s32 findEntitySoundSlot(s32 id) {
    u32 slot = 0;
    s32 key = id & 0x7FFFFFFF;
    s32 offset = 0;

    for (; slot < 8; slot++, offset += sizeof(EntSnd)) {
        if (*((u8 *)&sSoundEntityPool[0].busy + offset) == 0 && *(s32 *)((u8 *)&sSoundEntityPool[0].id + offset) == key) {
            return slot | (id & 0x80000000);
        }
    }
    return -1;
}

void workerLockAcquire(void);
void workerLockRelease(void);
extern u8 gAudioSeqEnabled;

static inline void stopEntitySoundSlot(s32 soundRef) {
    soundRef = findEntitySoundSlot(soundRef);
    if (soundRef != -1) {
        if (soundRef >= 0) {
            sSoundEntityPool[soundRef].active = 1;
        } else {
            sSoundEntityPool[soundRef & 0x7FFFFFFF].flags &= 0xF7;
        }
    }
}

/* Stops the entity sound with this id, under the worker lock, when audio sequencing is enabled. */
void stopEntitySound(s32 soundId) {
    if (gAudioSeqEnabled != 0) {
        workerLockAcquire();
        stopEntitySoundSlot(soundId);
        workerLockRelease();
    }
}
