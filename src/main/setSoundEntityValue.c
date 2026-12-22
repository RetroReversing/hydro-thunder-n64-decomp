#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_800297D4 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091064 in TWINE (local match library) (matched), with its names changed by decompdecomp */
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

/* Finds the sound entity for soundId and sets its 16-bit value: the first field for normal ids, or the second field plus flag 0x20 when the id's high bit is set. Does nothing if no entity matches. */ void setSoundEntityValue(s32 soundId, s16 value) {
    soundId = find_snd(soundId);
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

