#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_80029728 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80090FB8 in TWINE (local match library) (matched), with its names changed by decompdecomp */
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

static inline s32 find_snd(s32 id) {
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

extern u8 gAudioSeqEnabled;

/* Sets the paused flag (bFC5) of the sound entity with entityId to !playing, when sound sequences are enabled; returns 1 if the entity was found. */ s32 setSoundEntityPlaying(s32 entityId, s32 playing) {
    if (gAudioSeqEnabled != 0) {
        entityId = find_snd(entityId);
        if (entityId != -1) {
            if (entityId >= 0) {
                sSoundEntityPool[entityId].bFC5 = (u8)playing == 0;
                return 1;
            }
        }
    }
    return 0;
}

