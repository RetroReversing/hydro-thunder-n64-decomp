#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern u8 gAudioSeqEnabled;
extern u8 channelGroupTable[];

/* Sets the group byte of audio channel (channel & 255) in channelGroupTable, but only while audio sequencing is enabled. */
void setChannelGroup(s32 channel, s8 group) {
    if (gAudioSeqEnabled) {
        channelGroupTable[(channel & 255) * 40] = group;
    }
}

