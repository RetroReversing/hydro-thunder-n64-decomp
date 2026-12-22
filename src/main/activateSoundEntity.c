#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_800299C4 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091254 in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    s32 id;
    u8 pad4[0xFBC];
    u8 active;
    u8 busy;
    u8 padFC2[0x2C];
    u8 flags;
    u8 padFEF[9];
} Ent91254;

extern Ent91254 sSoundEntityPool[];

static inline s32 find_91254(s32 id) {
    u32 i = 0;
    s32 key = id & 0x7FFFFFFF;
    s32 off = 0;

    for (; i < 8; i++, off += sizeof(Ent91254)) {
        if (*((u8 *)&sSoundEntityPool[0].busy + off) == 0 && *(s32 *)((u8 *)&sSoundEntityPool[0].id + off) == key) {
            return i | (id & 0x80000000);
        }
    }
    return -1;
}

/* Looks up a sound entity by id; a non-negative result marks it active, a negative one clears its flag bit 0x08. */ void activateSoundEntity(s32 entityId) {
    entityId = find_91254(entityId);
    if (entityId != -1) {
        if (entityId >= 0) {
            sSoundEntityPool[entityId].active = 1;
        } else {
            sSoundEntityPool[entityId & 0x7FFFFFFF].flags &= 0xF7;
        }
    }
}

