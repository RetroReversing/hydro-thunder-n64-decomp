#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to stepSequenceTracks in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 startSoundNote(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 processSoundRequest(void *, s32, s32);
s32 voiceStoreParam(s32, u8, u8, s32);
extern u8 D_8029DC67;
extern u8 D_8029DC68;
typedef struct { s32 w[2]; } Pair;
typedef struct { u16 hi; u8 mid; u8 lo; u8 pad[4]; } TabEnt;
typedef struct SndNode {
    struct SndNode *next;
    struct SndNode *prev;
    s32 id;
    u32 time;
    Pair pos;
} SndNode;
typedef struct {
    Pair pos;
    u32 time;
    u8 *ptr;
    u8 pad[0x14];
    u8 chan;
    s8 sA;
    s8 sB;
    u8 key;
} Ent;
typedef struct { u8 pad[0x568]; Ent e; } EV;
typedef struct {
    u8 pad0[4];
    TabEnt *tab;
    u8 map[0x80];
    TabEnt *tab2;
    u8 map2[0x84];
    u32 mask[4];
    u32 now;
    u8 pad124[0x404];
    u8 ctab[0x40];
    Ent ents[64];
    u8 pad_f68[0x10];
    SndNode *head;
    u32 padF7C;
    s32 patch[10];
    u8 padFA8[0x20];
    u8 padFC8[0x28];
    s32 fF0;
    u8 fF4;
} SeqPlayer;
extern SeqPlayer *sSeqPlayer;
extern SndNode *sSndNodeFreeList;

/* Advances every active sequencer track: runs events whose time has come (patch changes, controller params, note-ons); returns 1 if any track is still playing. */
s32 stepSequenceTracks(void)
{
    s32 anyActive = 0;
    s32 trackIndex;
    s32 trackOffset;
    s32 eventOffset;
    SeqPlayer *player;
    EV *trackEvent;
    EV *curEvent;
    u32 eventTime;
    for (trackIndex = 0; trackIndex < 64; trackIndex++) {
        trackOffset = trackIndex * 0x28;
        player = sSeqPlayer;
        if (((EV *)((char *)player + trackOffset))->e.ptr != 0) {
            anyActive = 1;
            eventOffset = trackOffset;
            for (;;) {
                trackEvent = (EV *)((char *)player + trackOffset);
                eventTime = *(u16 *)trackEvent->e.ptr + trackEvent->e.time;
                if (trackEvent->e.pos.w[1] + player->now >= eventTime) {
                    s32 statusByte, dataByte, advance;
                    u8 chan;
                    trackEvent->e.time = eventTime;
                    statusByte = trackEvent->e.ptr[2];
                    chan = trackEvent->e.chan;
                    dataByte = trackEvent->e.ptr[3];
                    if ((statusByte == 0xFF) & (dataByte == 0xFF)) {
                        trackEvent->e.ptr = 0;
                    } else {
                        advance = 4;
                        if ((((u32)statusByte >> 7) & 1) & (dataByte == 0)) {
                            u16 patchIdx = statusByte & 0x7F; u8 idu = patchIdx;
                            if (chan != 9) {
                                u8 mapped; do { do { mapped = player->map[idu]; } while (0); } while (0);
                                if (mapped != 0xFF) {
                                    player->patch[chan] = (player->tab[mapped].hi << 16) | (player->tab[mapped].mid << 8) | player->tab[mapped].lo;
                                }
                            } else {
                                u8 mapped = player->map2[patchIdx];
                                if (mapped != 0xFF) {
                                    player->patch[9] = (player->tab2[mapped].hi << 16) | (player->tab2[mapped].mid << 8) | player->tab2[mapped].lo;
                                }
                            }
                        } else if ((((u32)statusByte >> 7) & 1) & (dataByte == 1)) {
                            voiceStoreParam(0x82, chan, D_8029DC67, statusByte & 0x7F);
                        } else if ((statusByte & 0x80) && (dataByte & 0x80)) {
                            s32 ctrlNum = dataByte & 0x7F;
                            if (ctrlNum == 0x68) {
                                if (player->fF4 != 0) {
                                    processSoundRequest((char *)player + 0xFC8, player->fF0, 1);
                                    sSeqPlayer->fF4 = 0;
                                }
                            } else {
                                voiceStoreParam(ctrlNum, chan, D_8029DC67, statusByte & 0x7F);
                            }
                        } else if ((statusByte != 0) | (dataByte != 0)) {
                            s32 key;
                            s32 voice;
                            SndNode *node;
                            curEvent = (EV *)((char *)sSeqPlayer + eventOffset);
                            advance = 6;
                            key = curEvent->e.key;
                            if (sSeqPlayer->mask[key / 32] & (1 << (key & 31))) {
                                voice = sSeqPlayer->patch[chan];
                                if (voice != -1) {
                                    s32 id;
                                    SndNode *mapped;
                                    statusByte = statusByte + curEvent->e.sB;
                                    statusByte = (statusByte < 0x80) ? (statusByte & ((~statusByte) >> 31)) : 0x7F;
                                    dataByte = dataByte + ((EV *)((char *)sSeqPlayer + eventOffset))->e.sA;
                                    dataByte = (dataByte < 0x80) ? (dataByte & ((~dataByte) >> 31)) : 0x7F;
                                    node = sSndNodeFreeList;
                                    if (node) {
                                        SndNode *nextNode = node->next;
                                        SndNode *oldHead;
                                        sSndNodeFreeList = nextNode;
                                        if (nextNode) nextNode->prev = 0;
                                        node->prev = 0;
                                        oldHead = sSeqPlayer->head;
                                        node->next = oldHead;
                                        if (oldHead) sSeqPlayer->head->prev = node;
                                        sSeqPlayer->head = node;
                                    }
                                    mapped = node;
                                    if (mapped) {
                                        voice = startSoundNote(voice, statusByte & 0xFF, dataByte & 0xFF, 0x40, chan, D_8029DC67, 0, key, sSeqPlayer->ctab[key], D_8029DC68 ? -1 : 0);
                                        if (voice != -1) {
                                            mapped->id = voice;
                                            { EV *ev = (EV *)((char *)sSeqPlayer + eventOffset);
                                            mapped->time = eventTime + *(u16 *)(ev->e.ptr + 4);
                                            mapped->pos = *(Pair *)&ev->e.pos; }
                                        } else {
                                            if (mapped->next) mapped->next->prev = mapped->prev;
                                            if (mapped->prev) mapped->prev->next = mapped->next;
                                            else sSeqPlayer->head = mapped->next;
                                            mapped->next = sSndNodeFreeList;
                                            if (sSndNodeFreeList) sSndNodeFreeList->prev = mapped;
                                            mapped->prev = 0;
                                            sSndNodeFreeList = mapped;
                                        }
                                    }
                                }
                            }
                        }
                        ((EV *)((char *)sSeqPlayer + eventOffset))->e.ptr += advance;
                    }
                    player = sSeqPlayer;
                    if (((EV *)((char *)player + trackOffset))->e.ptr != 0) continue;
                }
                break;
            }
        }
    }
    return anyActive;
}
