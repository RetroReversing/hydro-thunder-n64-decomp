#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to updateSequencePlayers in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 setSlotTimeScale();
s8 getSequencePlayerFlagBit();
s32 stepSequenceTracks();
s32 updateSequenceRowTimers();
s32 seqUpdateNoteList();
s32 updateSeqChannelsAlt();
s32 updateSeqChannels();
s32 advanceSequenceTracks();
s32 validateSoundHandle();
extern void *sSndNodeFreeList;
extern char sSoundEntityPool[];
extern u8 D_80296C64;
extern char D_80296C65[];
extern u8 D_80296C68[];
extern u32 D_8029DC64;
extern u8 D_8029DC67;
extern s8 D_8029DC68;
extern void *sSeqPlayer;
extern s32 sPendingSamples;
extern s32 gAudioOutputRate;

/* Sound node in a player's list of active voices: next node, link back to the pointer that names this node, and the voice handle. */
typedef struct {
  void *next;
  unsigned char pad_4[4];
  int handle;
} SoundNode;

/* Sequence player tempo, stored at 0x124 in the player record. */
typedef struct {
  unsigned char pad[292];
  int tempo;
} SeqPlayerTempo;

/* Advances each active audio sequence player by one frame: processes tempo events, steps tracks, frees finished nodes, and marks the player stopped when idle. */
void updateSequencePlayers(void)
{
  s32 eventValue;
  s32 fxDone;
  s32 stepDone;
  s32 advanceDone;
  register s32 ticking;
  s32 tmp1;
  u32 tickFixed;
  unsigned long fracSum;
  u32 tickWhole;
  u32 playerIdx;
  void **prevLink;
  void *event;
  void *player;
  void *consumedEvent;
  void *following;
  void *node;
  void *nextNode;
  s32 tickRate;
  s32 playing;

  if (sPendingSamples != 0)
  {
    playerIdx = 0;
    do
    {
      if (((u8 *) &D_80296C64)[playerIdx * 0xFF8] != 0)
      {
        sSeqPlayer = playerIdx * 0xFF8 + sSoundEntityPool;
        D_8029DC64 = playerIdx;
        tickRate = getSequencePlayerFlagBit(D_80296C68[playerIdx * 0xFF8]);
        player = sSeqPlayer;
        playing = *((s32 *) (((char *) player) + 0xF68));
        D_8029DC68 = tickRate;
        if (playing != 0)
        {
          while ((*((u32 *) (((char *) (*((void **) (((char *) player) + 0xF6C)))) + 0))) != (-1U))
          {
top:
            event = *((void **) (((char *) player) + 0xF6C));
            if (((u32) ((*((s32 *) (((char *) player) + 0xF74))) + (*((s32 *) (((char *) player) + 0x120))))) < ((u32) (*((u32 *) (((char *) event) + 0)))))
            {
              break;
            }
            eventValue = *((s32 *) (((char *) event) + 4));
            ((SeqPlayerTempo *) player)->tempo = eventValue;
            setSlotTimeScale(eventValue, D_8029DC67);
            consumedEvent = *((void **) (((char *) sSeqPlayer) + 0xF6C));
            *((void **) (((char *) sSeqPlayer) + 0xF6C)) = consumedEvent + 8;
            player = sSeqPlayer;
          }
        }
        player = sSeqPlayer;
        tickRate = ((((u32) ((((SeqPlayerTempo *) player)->tempo * 0xC00U) / 60)) * (((s32) (sPendingSamples << 16)) / ((s32) gAudioOutputRate))) >> 3);
        tickFixed = tickRate * (*((u16 *) (((char *) player) + 0xFC2)));
        ticking = *((s32 *) (((char *) player) + 0xF68));
        tickWhole = tickFixed >> 24;
        *((s32 *) (((char *) player) + 0x118)) = ((tickFixed >> 7) >> 1) & 0xFFFF;
        *((u32 *) (((char *) player) + 0x11C)) = tickWhole;
        *((s32 *) (((char *) player) + 0x120)) = ((s32) tickWhole) >> 1;
        if (((unsigned) ticking) != 0)
        {
          event = (*((void **) (((char *) player) + 0x11C)));
          fracSum = *((s32 *) (((char *) player) + 0xF70));
          tmp1 = (*((s32 *) (((char *) player) + 0x118)));
          fracSum += tmp1;
          eventValue = (u16) fracSum;
          tmp1 = *((s32 *) (((char *) player) + 0xF74));
          tmp1 += (fracSum >> 16) + (u32) event;
          *((s32 *) (((char *) player) + 0xF74)) = tmp1;
          *((s32 *) (((char *) player) + 0xF70)) = eventValue;
        }
        advanceDone = advanceSequenceTracks();
        stepDone = stepSequenceTracks();
        updateSeqChannelsAlt();
        updateSeqChannels();
        updateSequenceRowTimers();
        fxDone = seqUpdateNoteList();
        node = *((void **) (((char *) sSeqPlayer) + 0xF7C));
        if (node != NULL)
        {
          do
          {
            nextNode = ((SoundNode *) node)->next;
            if (validateSoundHandle(((SoundNode *) node)->handle) == (-1))
            {
              following = ((SoundNode *) node)->next;
              if (following != NULL)
              {
                *((void ***) (((char *) following) + 4)) = (void **) (*((void ***) (((char *) node) + 4)));
              }
              prevLink = *((void ***) (((char *) node) + 4));
              if (prevLink != NULL)
              {
                *prevLink = ((SoundNode *) node)->next;
              }
              else
              {
                *((void **) (((char *) sSeqPlayer) + 0xF7C)) = ((SoundNode *) node)->next;
              }
              ((SoundNode *) node)->next = (void *) sSndNodeFreeList;
              if (sSndNodeFreeList != NULL)
              {
                *((void ***) (((char *) sSndNodeFreeList) + 4)) = node;
              }
              *((void ***) (((char *) node) + 4)) = NULL;
              sSndNodeFreeList = node;
            }
            node = nextNode;
          }
          while (node != NULL);
        }
        if (((!(advanceDone & 0xFF)) & (!(stepDone & 0xFF))) && (!(fxDone & 0xFF)))
        {
          ((u8 *) &D_80296C64)[playerIdx * 0xFF8] = 0;
          D_80296C65[playerIdx * 0xFF8] = 1;
        }
      }
      playerIdx++;
    }
    while (8U > playerIdx);
  }
}

