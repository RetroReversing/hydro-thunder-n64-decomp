#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern s8 gDmaBusy;
extern s16 gDmaQueueCount;
extern s16 gDmaQueueIndex;
extern s32 gDmaQueueEntries;
extern s32 gDmaReplyMsg;

void pumpDmaQueue(void);

/* Queues a batch of PI DMA requests and kicks the queue if the count is non-zero. */ s32 queueDmaRequests(s32 entries, s32 count, s32 replyMsg) {
    if (count != 0) {
        gDmaQueueEntries = entries;
        gDmaQueueCount = count;
        gDmaReplyMsg = replyMsg;
        gDmaQueueIndex = 0;
        gDmaBusy = 1;
        pumpDmaQueue();
    }
    return 1;
}
