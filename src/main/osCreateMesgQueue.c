#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 __osThreadTail;

/* Initializes an OSMesgQueue: empty thread queues, msgCount slots at msg. */
void osCreateMesgQueue(void *mq, s32 msg, s32 msgCount) {
    *(s32 **)((s8 *)mq + 0) = &__osThreadTail;
    *(s32 **)((s8 *)mq + 4) = &__osThreadTail;
    *(s32 *)((s8 *)mq + 8) = 0;
    *(s32 *)((s8 *)mq + 0xC) = 0;
    *(s32 *)((s8 *)mq + 0x10) = msgCount;
    *(s32 *)((s8 *)mq + 0x14) = msg;
}
