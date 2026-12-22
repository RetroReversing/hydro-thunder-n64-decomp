#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void resetSequenceTiming(s32); /* extern */
s32 voiceStoreParam(s32, u8, u8, u8);       /* extern */
extern u8 D_8029DC67;
extern void *sSeqPlayer;

/* Advances every sequence track's event cursor up to the current tick: starts new voices from events, loops or ends tracks, and returns nonzero if any track is still active. */
s32 advanceSequenceTracks(void) {
    s32 instrumentOffset;
    s32 voiceOffset;

    s32 __repair_phase___repair_phase_instrumentOffset;
    s32 __repair_phase___repair_phase___repair_phase_instrumentOffset;

    s32 __repair_phase_temp_v1;

    unsigned int trackOffset;
    s32 tempoPending;
    s32 voiceSlotOffset;
    s32 anyTrackActive;
    s32 trackIndex;
    s32 noneValue;
    u16 eventNote;
    u16 unusedU16;
    u32 *trackEvents;
    u32 tickAccum;
    u8 voiceChannel;
    u8 eventParam;
    u8 srcNoteIdx;
    u8 srcNoteIdx2;
    u8 srcTrackIdx;

    void *seqPlayer;
    void *voiceA;
    void *voiceB;
    void *voiceSlot;

    void *instrDef;
    void *__repair_phase_temp_a2;
    void *event;
    void *seqInfo;
    void *srcTrack;
    void *noteEntry;
    void *trackRecord;
    void *trackRecordB;
    void *trackRecordD;
    void *trackState;

    tempoPending = 1;
    anyTrackActive = 0;
    trackIndex = 0;
    noneValue = 0xFF;
    trackOffset = 0;
    voiceSlotOffset = 0;
    do {
        seqPlayer = sSeqPlayer;
        trackRecord = seqPlayer + trackOffset;
        trackEvents = (*(u32 **)((char *)(trackRecord) + 0x12C));
        if (trackEvents != NULL) {
            anyTrackActive = 1;
            if ((u32) ((*(s32 *)((char *)(trackRecord) + 0x134)) + (*(s32 *)((char *)(seqPlayer) + 0x120))) >= (u32) *trackEvents) {
void *seqData;

                voiceOffset = voiceSlotOffset;
                for (;;) {
                    trackState = seqPlayer + trackOffset;
                    event = (*(void **)((char *)(trackState) + 0x12C));
                    eventNote = (*(u16 *)((char *)(event) + 8));
                    if (eventNote == 0xFFFE) goto rewind;
                    if (eventNote != 0xFFFF) goto play;
                    (*(void **)((char *)(trackState) + 0x12C)) = NULL;
                    goto next_track;
rewind:
                    {
                        if ((*(u8 *)((char *)(seqPlayer) + 0xFC5)) != 0) {
                            (*(void **)((char *)(trackState) + 0x12C)) = NULL;
                            goto next_track;
                        }
                    tickAccum = (u16)((*(u16 *)((char *)(event) + 0xA)));
                    (*(void **)((char *)(trackState) + 0x12C)) = (void *) ((*(s32 *)((char *)(trackState) + 0x128)) + (tickAccum * 0xC));
                    (*(s32 *)((char *)(trackState) + 0x134)) = (s32) (*(s32 *)((char *)((*(void **)((char *)(seqPlayer) + 0x10C))) + 0x14));
                    (*(s32 *)((char *)(trackState) + 0x130)) = 0;
                    if (tempoPending & 0xFF) {
                        tempoPending = 0;
                        resetSequenceTiming((*(s32 *)((char *)((*(void **)((char *)(seqPlayer) + 0x10C))) + 0x14)));
                        (*(u16 *)((char *)(sSeqPlayer) + 0xFC6)) = (u16) ((*(u16 *)((char *)(sSeqPlayer) + 0xFC6)) + 1);
                    }
                        goto block_29;
                    }
play:
                      seqData = (*(void **)((char *)(seqPlayer) + 0x10C));
                      { u32 q = *(s32 *)((u8*)seqData + 4) + (u32)seqData; instrumentOffset = *(s32 *)((eventNote << 2) + q); }
                      voiceSlot = seqPlayer + voiceOffset;
                      (*(s32 *)((char *)(voiceSlot) + 0x56C)) = 0;
                      (*(s32 *)((char *)(voiceSlot) + 0x568)) = 0;
                      (*(s32 *)((char *)(voiceSlot) + 0x570)) = 0;
                      instrDef = (void*)(instrumentOffset + (s32)seqData);
                      (*(void **)((char *)(voiceSlot) + 0x574)) = (void *) (instrDef + 0xC);
                      __repair_phase_temp_v1 = (*(s32 *)((char *)(instrDef) + 4));
                      if (__repair_phase_temp_v1) {
                          (*(void **)((char *)(voiceSlot) + 0x578)) = (void *) ((u32)__repair_phase_temp_v1 + (u32)(*(void **)((char *)(seqPlayer) + 0x10C)));
                      } else {
                          (*(void **)((char *)(voiceSlot) + 0x578)) = (s32)NULL;
                      }
                      voiceA = sSeqPlayer + voiceOffset;
                      (*(s32 *)((char *)(voiceA) + 0x584)) = 0;
                      (*(s16 *)((char *)(voiceA) + 0x580)) = 0x2000;
                      __repair_phase___repair_phase___repair_phase_instrumentOffset = (*(s32 *)((char *)(instrDef) + 8));
                      if (__repair_phase___repair_phase___repair_phase_instrumentOffset != 0) {
                          (*(s32 *)((char *)(voiceA) + 0x57C)) = (s32) ((u32)__repair_phase___repair_phase___repair_phase_instrumentOffset + (u32)(*(void **)((char *)(sSeqPlayer) + 0x10C)));
                      } else {
                          (*(s32 *)((char *)(voiceA) + 0x57C)) = 0;
                      }
                      voiceB = sSeqPlayer + voiceOffset;
                      (*(s32 *)((char *)(voiceB) + 0x588)) = 0;
                      (*(s16 *)((char *)(voiceB) + 0x582)) = 0;
                      seqInfo = (*(void **)((char *)(sSeqPlayer) + 0x10C));
                      (*(u8 *)((char *)(voiceB) + 0x58C)) = (*(u8 *)((u32)(*(s32 *)((char *)(seqInfo) + 8)) + (u32)seqInfo + trackIndex));
                      (*(u8 *)((char *)((sSeqPlayer + voiceOffset)) + 0x58D)) = (u8) (*(u8 *)((char *)(event) + 0xB));
                      (*(u8 *)((char *)((sSeqPlayer + voiceOffset)) + 0x58E)) = (u8) (*(u8 *)((char *)(event) + 0xA));
                      (*(s8 *)((char *)((sSeqPlayer + voiceOffset)) + 0x58F)) = trackIndex;
                      srcTrackIdx = (*(u8 *)((char *)(event) + 4));
                      if (srcTrackIdx != noneValue) {
                          voiceChannel = (*(u8 *)((char *)((sSeqPlayer + voiceOffset)) + 0x58C));
                          if (voiceChannel != 9) {
                              srcTrack = sSeqPlayer + srcTrackIdx;
                              srcNoteIdx = (*(u8 *)((char *)(srcTrack) + 8));
                              if (srcNoteIdx != noneValue) {
                                  (*(s32 *)((char *)(((voiceChannel * 4) + sSeqPlayer)) + 0xF80)) = (s32) (((*(u16 *)((char *)((u8*)((srcNoteIdx * 8) + (*(u8 **)((char *)(sSeqPlayer) + 4)))) + 0)) << 0x10) | ((*(u8 *)((char *)((u8*)((srcNoteIdx * 8) + (*(u8 **)((char *)(sSeqPlayer) + 4)))) + 2)) << 8) | (*(u8 *)((char *)((u8*)((srcNoteIdx * 8) + (*(u8 **)((char *)(sSeqPlayer) + 4)))) + 3)));
                              }
                          } else {
                              srcTrack = sSeqPlayer + srcTrackIdx;
                              srcNoteIdx2 = (*(u8 *)((char *)(srcTrack) + 0x8C));
                              if (srcNoteIdx2 != noneValue) {
                                  __repair_phase_temp_a2 = (void *) (*(u8 **)((char *)(sSeqPlayer) + 0x88)); noteEntry = (srcNoteIdx2 * 8) + (u32) __repair_phase_temp_a2;
                                  (*(s32 *)((char *)(sSeqPlayer) + 0xFA4)) = (s32) (((*(u16 *)((char *)(noteEntry) + 0)) << 0x10) | ((*(u8 *)((char *)(noteEntry) + 2)) << 8) | (*(u8 *)((char *)(noteEntry) + 3)));
                              }
                          }
                      }
                      eventParam = (*(u8 *)((char *)(event) + 5));
                      if (eventParam != noneValue) {
                          voiceStoreParam(7, (*(u8 *)((char *)((sSeqPlayer + voiceOffset)) + 0x58C)), D_8029DC67, eventParam);
                      }
                      trackRecordB = sSeqPlayer + trackOffset;
                      (*(s32 *)((char *)(trackRecordB) + 0x12C)) = (s32) ((*(s32 *)((char *)(trackRecordB) + 0x12C)) + 0xC);
block_29:
                        seqPlayer = sSeqPlayer;
                        trackRecordD = seqPlayer + (trackIndex * 0x10);
                        if ((u32) ((*(s32 *)((char *)(trackRecordD) + 0x134)) + (*(s32 *)((char *)(seqPlayer) + 0x120))) < (u32) *(*(u32 **)((char *)(trackRecordD) + 0x12C))) {
                            goto block_30;
                        }
                        continue;
                    break;
                }
            } else {
void *trackRecordC;

block_30:
                trackRecordC = sSeqPlayer + trackOffset;
                tickAccum = (*(s32 *)((char *)(trackRecordC) + 0x130)) + (*(s32 *)((char *)(sSeqPlayer) + 0x118));
                (*(s32 *)((char *)(trackRecordC) + 0x130)) = (s32) (tickAccum & 0xFFFF);
                tickAccum >>= 0x10;
 (*(s32 *)((char *)(trackRecordC) + 0x134)) = (s32) ((*(s32 *)((char *)(trackRecordC) + 0x134)) + (tickAccum + (*(s32 *)((char *)(sSeqPlayer) + 0x11C))));
            }
        }
next_track:
        trackOffset += 0x10;
        trackIndex += 1;
        voiceSlotOffset += 0x28;
    } while (trackIndex < 0x40);
    return anyTrackActive;
}
