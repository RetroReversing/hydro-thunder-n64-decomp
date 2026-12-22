#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to updateSeqChannels in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to updateSeqChannels in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in updateSeqChannelsAlt in TWINE (matched), with its names changed by decompdecomp */
typedef struct { u8 pad0[4]; u32 start; u8 pad8[0xC]; u8 *ptr; u8 pad18[2]; u16 pitch; u8 pad1C[4]; u32 time; u8 chan; u8 pad25[3]; } Ent010C;
typedef struct { u8 pad0[0x120]; u32 now; u8 pad124[0x444]; Ent010C ents[64]; } Seq010C;
s32 voiceStoreParam(s32, u8, u8, s32);
extern u8 D_8029DC67;
extern Seq010C *sSeqPlayer;

/* Advances each active sequence channel's delta-time event stream and sends pitch-bend updates when events are due. */ /* Advances each active sequence channel's delta-time event stream and sends pitch-bend updates when events are due. */ void updateSeqChannels(void) {
    s32 channel;
    u8 done;
    u8 *nextPtr;
    s32 statusByte;
    s32 eventLen;
    u32 nextTime;
    s32 data;

    for (channel = 0; channel < 64; channel++) {
        if (sSeqPlayer->ents[channel].ptr == NULL) {
            continue;
        }
        done = 0;
        do {
            statusByte = sSeqPlayer->ents[channel].ptr[0];
            data = sSeqPlayer->ents[channel].ptr[1];
            if (statusByte == 0x80 && data == 0) {
                sSeqPlayer->ents[channel].ptr = NULL;
                done = 1;
            } else {
                if (statusByte & 0x80) {
                    data |= ((statusByte & 0x7F) << 8);
                    eventLen = 2;
                } else {
                    data = statusByte & 0xFF;
                    eventLen = 1;
                }
                nextTime = sSeqPlayer->ents[channel].time + (s16)data;
                if (sSeqPlayer->ents[channel].start + sSeqPlayer->now >= nextTime) {
                    sSeqPlayer->ents[channel].ptr += eventLen;
                    sSeqPlayer->ents[channel].time = nextTime;
                    nextPtr = sSeqPlayer->ents[channel].ptr;
                    statusByte = nextPtr[0];
                    data = nextPtr[1];
                    if (statusByte & 0x80) {
                        data = (s32)((data | ((statusByte & 0x7F) << 8)) << 17) >> 17;
                        sSeqPlayer->ents[channel].ptr = nextPtr + 2;
                    } else {
                        data = (s8)statusByte;
                        sSeqPlayer->ents[channel].ptr = nextPtr + 1;
                    }
                    sSeqPlayer->ents[channel].pitch += data;
                    voiceStoreParam(1, sSeqPlayer->ents[channel].chan, D_8029DC67, (sSeqPlayer->ents[channel].pitch >> 7) & 0xFF);
                    voiceStoreParam(0x21, sSeqPlayer->ents[channel].chan, D_8029DC67, ((u8 *)&sSeqPlayer->ents[channel].pitch)[1] & 0x7F);
                } else {
                    done = 1;
                }
            }
        } while (!done);
    }
}

