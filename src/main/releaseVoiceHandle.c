#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_8002EB88 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to voiceReleaseHandles in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct VoiceHandle {
    u8 slot;            /* 0: voice slot, 0xFF when none */
    u8 chain;           /* 1: next handle in the owner chain, 0xFF when none */
    u16 state;          /* 2: 1 while the handle is in use */
} VoiceHandle;

typedef struct VoiceLink {
    u16 prev;           /* 0 */
    u16 next;           /* 2 */
} VoiceLink;

typedef struct VoiceUser {
    u8 pad0[0x2E];
    u8 owner;           /* 0x2E */
    u8 pad1[0x63 - 0x2F];
    u8 handleIndex;     /* 0x63 */
} VoiceUser;

extern VoiceHandle sVoiceSlotLinks[];
extern u8 sVoiceBucketHeads[];
extern VoiceLink sVoiceGroupNext[];
extern u16 sFirstVoiceGroup;

/* Releases a voice's handle: unlinks it from its owner chain and from the voice link list, then marks it unused. */
/* Releases the voice handle of a voice: unlinks it from its owner's handle chain and from the group link list, then marks the handle unused. */ void releaseVoiceHandle(VoiceUser *voice) {
    s32 nextLinkIndex;
    u16 prevLinkIndex;
    u8 nextHandleIndex;
    u8 slot;
    VoiceHandle *handle;
    VoiceLink *ownerGroup;

    handle = &sVoiceSlotLinks[voice->handleIndex];
    if (handle->state == 1) {
        slot = handle->slot;
        if (slot != 0xFF) {
            sVoiceSlotLinks[slot].chain = handle->chain;
        } else {
            sVoiceBucketHeads[voice->owner] = handle->chain;
        }
        nextHandleIndex = handle->chain;
        if (nextHandleIndex != 0xFF) {
            sVoiceSlotLinks[nextHandleIndex].slot = handle->slot;
            handle->state = 0U;
            return;
        }
        if (handle->slot == nextHandleIndex) {
            ownerGroup = &sVoiceGroupNext[voice->owner];
            nextLinkIndex = ownerGroup->next;
            if (nextLinkIndex != 0xFFFF) {
                sVoiceGroupNext[nextLinkIndex].prev = ownerGroup->prev;
            } else {
                sFirstVoiceGroup = ownerGroup->prev;
            }
            prevLinkIndex = ownerGroup->prev;
            if (prevLinkIndex != 0xFFFF) {
                sVoiceGroupNext[prevLinkIndex].next = ownerGroup->next;
            }
        }
        handle->state = 0U;
    }
}
