#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_8002909C in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009092C in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80090FB8 in TWINE (matched), with its names changed by decompdecomp */
typedef struct {
    s32 id;            /* 0x000 */
    u8 pad4[0xFBC];
    u8 active;         /* 0xFC0 */
    u8 busy;           /* 0xFC1 */
    s16 hFC2;          /* 0xFC2 */
    u8 bFC4;           /* 0xFC4 */
    u8 bFC5;           /* 0xFC5 */
    u16 hFC6;          /* 0xFC6 */
    u8 padFC8[0x24];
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

/* Returns the 16-bit param at offset 0xFC6 of the first non-busy sound entity whose id matches soundId, or 0 when audio sequencing is off or no entity matches. */ /* Returns the 16-bit param at offset 0xFC6 of the active sound entity matching soundId, or 0 when audio sequencing is off or no entity matches. */ s32 getSoundEntityParam(s32 soundId) {
    if (gAudioSeqEnabled != 0) {
        soundId = find_snd(soundId);
        if (soundId != -1) {
            if (soundId >= 0) {
                return sSoundEntityPool[soundId].hFC6;
            }
        }
    }
    return 0;
}

