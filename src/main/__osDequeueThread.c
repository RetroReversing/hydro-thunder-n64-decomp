#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* Removes thread from the singly linked queue headed at *queue; the link field is the first word of each thread. */
void __osDequeueThread(void **queue, void *thread) {
    void *cur = *queue;

    while (cur) {
        if (cur == thread) {
            *queue = *(void **) cur;
            return;
        }
        queue = cur;
        cur = *(void **) cur;
    }
}
