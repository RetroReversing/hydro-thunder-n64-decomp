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
    u8 padFEF;
    s32 *ptrFF0;       /* 0xFF0 */
    u8 bFF4;           /* 0xFF4 */
    u8 padFF5[3];
} EntSnd;

extern EntSnd sSoundEntityPool[];

typedef struct { s32 words[10]; } SoundRequest;

s32 requestSoundEntity(u8, u16, s32, s32);
s32 startSceneGroupSound(u16, u16, s32, s32 *, s32);
s32 runSceneGroupEntry(u16, u16, s32, s32 *);
s32 setSoundEntityParams(s32, s32, s32);
void stopEntitySound(s32);
void workerLockAcquire(void);
void workerLockRelease(void);
extern u8 gAudioSeqEnabled;

/* Looks up the pool slot for a sound id. Returns the slot index, with bit 31 set for a
 * second-table entry, or -1 if no idle entry matches. */
static inline s32 findSoundSlot(s32 id) {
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

static inline void stopSoundSlot(s32 slot) {
    slot = findSoundSlot(slot);
    if (slot != -1) {
        if (slot >= 0) {
            sSoundEntityPool[slot].active = 1;
        } else {
            sSoundEntityPool[slot & 0x7FFFFFFF].flags &= 0xF7;
        }
    }
}

static inline void setSoundSlotTimes(s32 slot, s32 arg1, s32 arg2) {
    slot = findSoundSlot(slot);
    if (slot != -1) {
        if (slot >= 0) {
            sSoundEntityPool[slot].w110 = arg1;
            sSoundEntityPool[slot].w114 = arg2;
        } else {
            slot &= 0x7FFFFFFF;
            sSoundEntityPool[slot].wFE4 = arg1;
            sSoundEntityPool[slot].wFE8 = arg2;
            sSoundEntityPool[slot].flags |= 0x10;
        }
    }
}

static inline void setSoundSlotParam(s32 slot, s16 value) {
    slot = findSoundSlot(slot);
    if (slot != -1) {
        if (slot >= 0) {
            sSoundEntityPool[slot].hFC2 = value;
        } else {
            slot &= 0x7FFFFFFF;
            sSoundEntityPool[slot].hFEC = value;
            sSoundEntityPool[slot].flags |= 0x20;
        }
    }
}

/* Handles one sound request block: retargets or stops an existing sound entity, or starts a
 * new scene-group sound. The new handle is written to outHandle. */
void processSoundRequest(void *req, s32 *outHandle, s32 playNow) {
    struct {
        s32 flags;
        s32 param1;
        s32 param2;
        u16 param3;
        u16 index;
        u8 channel;
        u8 pad[7];
        s8 mode;
    } options;
    s32 entityIdx;
    s32 targetIdx;
    u8 reqFlags;
    u16 index;
    s32 key;
    u8 channel;
    u16 index4;
    s32 key4;
    s32 key5;
    u16 param5;
    s32 result;
    s32 result7;

    entityIdx = findSoundSlot(*(s32 *)((char *)(req) + 0));
    if (entityIdx != -1) {
        reqFlags = (*(u8 *)((char *)(req) + 0x26));
        if (reqFlags & 4) {
            { SoundRequest *dest = (SoundRequest *)(entityIdx * sizeof(EntSnd) + (u8 *)sSoundEntityPool + 0xFC8); *dest = *(SoundRequest *)req; }
            sSoundEntityPool[entityIdx].bFF4 = 1;
            sSoundEntityPool[entityIdx].ptrFF0 = outHandle;
            sSoundEntityPool[entityIdx].flags = sSoundEntityPool[entityIdx].flags & 0xFB;
            *outHandle = (*(s32 *)((char *)(req) + 0)) | 0x80000000;
            return;
        }
        if (playNow & 0xFF) {
            if ((reqFlags & 1) != 0) {
                requestSoundEntity(0U, (*(u16 *)((char *)(req) + 4)), (*(s32 *)((char *)(req) + 0)), 2);
            } else if (reqFlags & 0x40) {
                requestSoundEntity(0U, (*(u16 *)((char *)(req) + 4)), (*(s32 *)((char *)(req) + 0)), 3);
            } else {
                requestSoundEntity(0U, (*(u16 *)((char *)(req) + 4)), (*(s32 *)((char *)(req) + 0)), 1);
            }
        } else if ((reqFlags & 1) != 0) {
            index = (*(u16 *)((char *)(req) + 4));
            key = (*(s32 *)((char *)(req) + 0));
            if (gAudioSeqEnabled != 0) {
                workerLockAcquire();
                requestSoundEntity(0U, index, key, 2);
                workerLockRelease();
            }
        } else if (reqFlags & 0x40) {
            index = (*(u16 *)((char *)(req) + 4));
            key = (*(s32 *)((char *)(req) + 0));
            if (gAudioSeqEnabled != 0) {
                workerLockAcquire();
                requestSoundEntity(0U, index, key, 3);
                workerLockRelease();
            }
        } else {
            index = (*(u16 *)((char *)(req) + 4));
            key = (*(s32 *)((char *)(req) + 0));
            if (gAudioSeqEnabled != 0) {
                workerLockAcquire();
                requestSoundEntity(0U, index, key, 1);
                workerLockRelease();
            }
        }
        if (outHandle != NULL) {
            if ((*(u8 *)((char *)(req) + 0x26)) & 2) {
                targetIdx = findSoundSlot(*(s32 *)((char *)(req) + 8));
                if (targetIdx != -1) {
                    if (playNow & 0xFF) {
                        stopSoundSlot(*(s32 *)((char *)(req) + 8));
                        requestSoundEntity((*(u8 *)((char *)(req) + 0x18)), (*(u16 *)((char *)(req) + 0xC)), (*(s32 *)((char *)(req) + 8)), 0);
                        if ((*(u8 *)((char *)(req) + 0x26)) & 0x10) {
                            setSoundSlotTimes(*(s32 *)((char *)(req) + 8), (*(s32 *)((char *)(req) + 0x1C)), (*(s32 *)((char *)(req) + 0x20)));
                        }
                        if ((*(u8 *)((char *)(req) + 0x26)) & 0x20) {
                            setSoundSlotParam(*(s32 *)((char *)(req) + 8), (*(u16 *)((char *)(req) + 0x24)));
                        }
                    } else {
                        stopEntitySound((*(s32 *)((char *)(req) + 8)));
                        channel = (*(u8 *)((char *)(req) + 0x18));
                        index4 = (*(u16 *)((char *)(req) + 0xC));
                        key4 = (*(s32 *)((char *)(req) + 8));
                        if (gAudioSeqEnabled != 0) {
                            workerLockAcquire();
                            requestSoundEntity(channel, index4, key4, 0);
                            workerLockRelease();
                        }
                        if ((*(u8 *)((char *)(req) + 0x26)) & 0x10) {
                            setSoundEntityParams((*(s32 *)((char *)(req) + 8)), (*(s32 *)((char *)(req) + 0x1C)), (*(s32 *)((char *)(req) + 0x20)));
                        }
                        if ((*(u8 *)((char *)(req) + 0x26)) & 0x20) {
                            key5 = (*(s32 *)((char *)(req) + 8));
                            param5 = (*(u16 *)((char *)(req) + 0x24));
                            if (gAudioSeqEnabled != 0) {
                                workerLockAcquire();
                                setSoundSlotParam(key5, param5);
                                workerLockRelease();
                            }
                        }
                    }
                    *outHandle = (*(s32 *)((char *)(req) + 8));
                    return;
                }
                *outHandle = targetIdx;
                return;
            }
            options.flags = 4;
            if ((*(u8 *)((char *)(req) + 0x26)) & 8) {
                options.flags = 0x14;
            }
            if ((*(u8 *)((char *)(req) + 0x26)) & 0x20) {
                options.flags |= 2;
                options.param3 = (*(u16 *)((char *)(req) + 0x24));
            }
            if ((*(u8 *)((char *)(req) + 0x26)) & 0x10) {
                options.flags |= 1;
                options.param1 = (*(s32 *)((char *)(req) + 0x1C));
                options.param2 = (*(s32 *)((char *)(req) + 0x20));
            }
            options.index = (*(u16 *)((char *)(req) + 0xC));
            options.channel = (*(u8 *)((char *)(req) + 0x18));
            options.mode = 0;
            if (playNow & 0xFF) {
                result7 = startSceneGroupSound((*(u16 *)((char *)(req) + 0x14)), (*(u16 *)((char *)(req) + 0x16)), (*(s32 *)((char *)(req) + 0x10)), &options.flags, 1);
                *outHandle = result7;
                if ((result7 != -1) && ((*(u8 *)((char *)(req) + 0x26)) & 0x80)) {
                    setSoundSlotTimes(result7, 0, 0);
                }
            } else {
                result = runSceneGroupEntry((*(u16 *)((char *)(req) + 0x14)), (*(u16 *)((char *)(req) + 0x16)), (*(s32 *)((char *)(req) + 0x10)), &options.flags);
                *outHandle = result;
                if ((result != -1) && ((*(u8 *)((char *)(req) + 0x26)) & 0x80)) {
                    setSoundEntityParams(result, 0, 0);
                }
            }
        }
    }
}
