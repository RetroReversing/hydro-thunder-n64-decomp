#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 resetVoiceSlot();
s32 voiceListRemove();
s32 releaseVoiceHandle();
extern u8 gAudioSeqEnabled;
extern void *activeVoices;
extern u8 sFreeVoiceHead;
extern u8 D_802BADB4;
extern u8 D_802C1870;
extern char sVoiceTable[];
extern char gVoicePrevTable[];
extern char gVoicePoolHandles[];
extern u8 sVoiceUsedTail;
extern char sVoiceLinks[];
extern char D_802CBB69[];

typedef struct Node { struct Node *next; s32 pad; u32 key; s32 head; } Node;
typedef struct { u8 a; u8 b; u16 c; } Rec;

/* Stops every voice in the chain for a sound handle: looks up the handle's head voice in the sorted
 * list, then releases each voice whose handle matches, returning its channel to the free list.
 * Returns 0 on success, -1 if the sound system is inactive. */
s32 sndStopNode(u32 soundHandle) {
    s32 result = -1;
    s32 slotIndex;
    s32 slotOffset;
    s32 nextHandle;
    s32 channel;
    char *voice;
    Rec *channelRec;
    Node *node;
    u32 nodeKey;
    Node *foundNode;
    if (gAudioSeqEnabled != 0) {
        if (soundHandle == -1U) {
            goto no_head;
        }
        {
            foundNode = NULL;
            node = activeVoices;
            if (node != NULL) {
                for (;;) {
                    nodeKey = node->key;
                    if (nodeKey == soundHandle) {
                        foundNode = node;
                    } else {
                        if (soundHandle >= nodeKey) {
                            node = node->next;
                            if (node != NULL) {
                                continue;
                            }
                        }
                        foundNode = NULL;
                    }
                    break;
                }
            }
        }
        if (foundNode != NULL) {
            slotOffset = foundNode->head;
        } else {
no_head:
            slotOffset = -1;
        }
        soundHandle = slotOffset;
        while (soundHandle != -1) {
            slotIndex = soundHandle & 0xFF;
            slotOffset = slotIndex * 0x1A0;
            nextHandle = *(s32 *)(gVoicePrevTable + slotOffset);
            if (*(s32 *)(gVoicePoolHandles + slotOffset) == soundHandle) {
                if (*(s32 *)(sVoiceTable + slotOffset) != 0) {
                    voice = sVoiceTable + slotOffset;
                    voiceListRemove(voice);
                    *(s32 *)(voice + 0x28) = 0;
                    *(s32 *)(voice + 0x24) &= ~3;
                    releaseVoiceHandle(voice);
                    channel = *(u8 *)(voice + 0x63);
                    *(s32 *)voice = 0;
                    *(s8 *)(voice + 0x2E) = 0;
                    channelRec = (Rec *)(sVoiceLinks + channel * 4);
                    if (channelRec->c == 0) {
                        channelRec->c = 1;
                        if (sFreeVoiceHead != 0xFF) {
                            channelRec->b = 0xFF;
                            channelRec->a = sVoiceUsedTail;
                            D_802CBB69[sVoiceUsedTail << 2] = channel;
                        } else {
                            channelRec->b = 0xFF;
                            channelRec->a = 0xFF;
                            sFreeVoiceHead = channel;
                        }
                        sVoiceUsedTail = channel;
                        if (*(u8 *)(voice + 0x4C) != 0) {
                            D_802BADB4 -= 1;
                        } else {
                            D_802C1870 -= 1;
                        }
                    }
                    *(s32 *)(voice + 0x60) = -1;
                }
                resetVoiceSlot(slotIndex);
                result = 0;
            }
            soundHandle = nextHandle;
        }
    }
    return result;
}
