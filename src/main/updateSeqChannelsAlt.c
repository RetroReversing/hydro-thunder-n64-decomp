#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to updateSeqChannelsAlt in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to updateSeqChannelsAlt in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u32 start; u8 pad4[8]; u8 *ptr; u8 pad10[4]; u16 pitch; u8 pad16[2]; u32 time; u8 pad1C[4]; u8 chan; u8 pad21[7]; } Ent010C;
typedef struct { u8 pad0[0x120]; u32 now; u8 pad124[0x448]; Ent010C ents[64]; } Seq010C;
s32 voiceStoreParam(s32, u8, u8, s32);
extern u8 D_8029DC67;
extern Seq010C *sSeqPlayer;

/* Sibling of updateSeqChannels: advances each sequence channel's event stream and sends 0x80/0x81 pitch-bend messages when due. */ /* Sibling of updateSeqChannels: advances each sequence channel's event stream and sends 0x80/0x81 pitch-bend messages when due. */ void updateSeqChannelsAlt(void) {
    s32 channel;
    u8 done;
    u8 *nextPtr;
    s32 statusByte;
    s32 dataByte;
    s32 delta;
    s32 eventLen;
    u32 nextTime;
    s32 pitchDelta;

    for (channel = 0; channel < 64; channel++) {
        if (sSeqPlayer->ents[channel].ptr == NULL) {
            continue;
        }
        done = 0;
        do {
            statusByte = sSeqPlayer->ents[channel].ptr[0];
            dataByte = sSeqPlayer->ents[channel].ptr[1];
            if (statusByte == 0x80 && dataByte == 0) {
                sSeqPlayer->ents[channel].ptr = NULL;
                done = 1;
            } else {
                if (statusByte & 0x80) {
                    delta = dataByte | ((statusByte & 0x7F) << 8);
                    eventLen = 2;
                } else {
                    delta = statusByte & 0xFF;
                    eventLen = 1;
                }
                nextTime = delta + sSeqPlayer->ents[channel].time;
                if (sSeqPlayer->ents[channel].start + sSeqPlayer->now >= nextTime) {
                    sSeqPlayer->ents[channel].ptr += eventLen;
                    sSeqPlayer->ents[channel].time = nextTime;
                    nextPtr = sSeqPlayer->ents[channel].ptr;
                    statusByte = nextPtr[0];
                    dataByte = nextPtr[1];
                    if (statusByte & 0x80) {
                        pitchDelta = (s32)((dataByte | ((statusByte & 0x7F) << 8)) << 17) >> 17;
                        sSeqPlayer->ents[channel].ptr = nextPtr + 2;
                    } else {
                        pitchDelta = (s32)(statusByte << 25) >> 25;
                        sSeqPlayer->ents[channel].ptr = nextPtr + 1;
                    }
                    sSeqPlayer->ents[channel].pitch += pitchDelta;
                    voiceStoreParam(0x80, sSeqPlayer->ents[channel].chan, D_8029DC67, (sSeqPlayer->ents[channel].pitch >> 7) & 0xFF);
                    voiceStoreParam(0x81, sSeqPlayer->ents[channel].chan, D_8029DC67, ((u8 *)&sSeqPlayer->ents[channel].pitch)[1] & 0x7F);
                } else {
                    done = 1;
                }
            }
        } while (!done);
    }
}

