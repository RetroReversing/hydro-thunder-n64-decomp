#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
typedef struct { u32 time; s32 value; } Ev;
typedef struct {
    u8 pad[0x118];
    s32 lo;      /* 0x118 */
    u32 hi;      /* 0x11C */
    s32 half;    /* 0x120 */
    u32 cur;     /* 0x124 */
    u8 pad2[0xF68 - 0x128];
    Ev *list;    /* 0xF68 */
    Ev *next;    /* 0xF6C */
    s32 f70;     /* 0xF70 */
    s32 base;    /* 0xF74 */
    u8 pad3[0xFC2 - 0xF78];
    u16 scale;   /* 0xFC2 */
} Seq;
void setSlotTimeScale(s32, u8, Seq *);
extern u8 D_8029DC67;
extern Seq *sSeqPlayer;
extern s32 sPendingSamples;
extern s32 gAudioOutputRate;

/* Rewinds the sequence player to the event list, fires events already due at this base time,
   then recomputes the output position and half-step values from the current tempo. */
void resetSequenceTiming(s32 base) {
    Ev *firstEvent;
    u32 product;
    s32 tempoScale;
    u32 hi;
    u32 endTime;

    firstEvent = sSeqPlayer->list;
    if (firstEvent != NULL) {
        sSeqPlayer->next = firstEvent;
        sSeqPlayer->base = base;
        sSeqPlayer->f70 = 0;
        if (sSeqPlayer->list != NULL && sSeqPlayer->next->time != (u32)-1) {
            endTime = -1;
        loop:
            if ((u32)(sSeqPlayer->base + sSeqPlayer->half) >= sSeqPlayer->next->time) {
                { s32 val = sSeqPlayer->next->value;
                sSeqPlayer->cur = val;
                setSlotTimeScale(val, D_8029DC67, sSeqPlayer); }
                sSeqPlayer->next = sSeqPlayer->next + 1;
                if (sSeqPlayer->next->time != endTime) {
                    goto loop;
                }
            }
        }
        tempoScale = (sPendingSamples << 16) / gAudioOutputRate;
        {
        u32 lowBits = (((sSeqPlayer->cur * 0xC00) / 60 * tempoScale) >> 3);
        u16 scale = sSeqPlayer->scale;
        product = lowBits * scale;
        lowBits = (product >> 8) & 0xFFFF;
        product >>= 24;
        sSeqPlayer->hi = product;
        sSeqPlayer->lo = lowBits;
        sSeqPlayer->half = (s32)product >> 1;
        }
    }
}
