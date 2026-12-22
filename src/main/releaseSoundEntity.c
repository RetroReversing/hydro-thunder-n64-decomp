#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to ReleaseSoundEntity in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to releaseSoundEntity in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct SndNode { struct SndNode *next; struct SndNode *prev; s32 h; } SndNode;

typedef struct {
    s32 id;            /* 0x000 */
    u8 pad4[0x10C];
    s32 w110;          /* 0x110 */
    s32 w114;          /* 0x114 */
    u8 pad118[0x410];
    u8 tbl528[0x80];   /* 0x528 */
    u8 pad5A8[0x9D0];
    struct SndNode *listF78;   /* 0xF78 */
    struct SndNode *listF7C;   /* 0xF7C */
    u8 padF80[0x40];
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

extern SndNode *sSndNodeFreeList;
void sndStopNode(s32);

/* Releases a sound entity slot: deactivates it, stops its two playing lists, and moves those lists onto the free list. Negative ids only set a flag instead. */ /* Releases a sound entity slot: deactivates it, stops its two playing lists, and moves those lists onto the free list. */ void releaseSoundEntity(s32 soundId) {
    SndNode *node;
    EntSnd *entity;
    EntSnd *entityPtr;
    SndNode *lastNode;

    soundId = find_snd(soundId);
    if (soundId == -1) {
        return;
    }
    if (soundId >= 0) {
        if (sSoundEntityPool[soundId].active != 0 && sSoundEntityPool[soundId].busy == 0) {
            entity = &sSoundEntityPool[soundId];
            sSoundEntityPool[soundId].active = 0;
            for (node = entity->listF78; node != NULL; node = node->next) {
                sndStopNode(node->h);
            }
            for (node = entity->listF7C; node != NULL; node = node->next) {
                sndStopNode(node->h);
            }
            entityPtr = &sSoundEntityPool[soundId];
            lastNode = entityPtr->listF78;
            if (lastNode != NULL) {
                while (lastNode->next != NULL) {
                    lastNode = lastNode->next;
                }
                if (sSndNodeFreeList != NULL) {
                    lastNode->next = sSndNodeFreeList;
                    sSndNodeFreeList->prev = lastNode;
                }
                sSndNodeFreeList = entityPtr->listF78;
                entityPtr->listF78 = NULL;
            }
            lastNode = entityPtr->listF7C;
            if (lastNode != NULL) {
                while (lastNode->next != NULL) {
                    lastNode = lastNode->next;
                }
                if (sSndNodeFreeList != NULL) {
                    lastNode->next = sSndNodeFreeList;
                    sSndNodeFreeList->prev = lastNode;
                }
                sSndNodeFreeList = entityPtr->listF7C;
                entityPtr->listF7C = NULL;
            }
        }
    } else {
        soundId &= 0x7FFFFFFF;
        if (sSoundEntityPool[soundId].active != 0 && sSoundEntityPool[soundId].busy == 0) {
            sSoundEntityPool[soundId].flags |= 8;
        }
    }
}

