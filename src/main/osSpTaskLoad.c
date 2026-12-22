#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to osSpTaskLoad in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to rspStartTask in All-Star Baseball 20 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80039820 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct RspTask {
    u32 type;
    u32 flags;
    u32 boot;
    u32 bootSize;
    u32 ucode;
    u32 ucodeSize;
    u32 data;
    u32 dataSize;
    u32 stack;
    u32 stackSize;
    u32 output;
    u32 outputSize;
    u32 input;
    u32 inputSize;
    u32 yield;
    u32 yieldSize;
} RspTask;

extern RspTask sRspTaskBlock;

void bcopy(void *, void *, s32);
u32 osVirtualToPhysical(void *);
void osWritebackDCache(void *, s32);
void __osSpSetStatus(s32);
s32 __osSpSetPc(u32);
s32 __osSpRawStartDma(s32, u32, void *, u32);
s32 __osSpGetStatus(void);

/* Copies the RSP task into the global work block, converts its pointers to physical addresses, and boots the RSP. */ /* Copies the RSP task into the global work block, converts its pointers to physical addresses and boots the RSP. */ void osSpTaskLoad(RspTask *srcTask) {
    RspTask *taskCopy;

    taskCopy = &sRspTaskBlock;
    bcopy(srcTask, taskCopy, 0x40);
    if (taskCopy->ucode) {
        taskCopy->ucode = osVirtualToPhysical((void *)taskCopy->ucode);
    }
    if (taskCopy->data) {
        taskCopy->data = osVirtualToPhysical((void *)taskCopy->data);
    }
    if (taskCopy->stack) {
        taskCopy->stack = osVirtualToPhysical((void *)taskCopy->stack);
    }
    if (taskCopy->output) {
        taskCopy->output = osVirtualToPhysical((void *)taskCopy->output);
    }
    if (taskCopy->outputSize) {
        taskCopy->outputSize = osVirtualToPhysical((void *)taskCopy->outputSize);
    }
    if (taskCopy->input) {
        taskCopy->input = osVirtualToPhysical((void *)taskCopy->input);
    }
    if (taskCopy->yield) {
        taskCopy->yield = osVirtualToPhysical((void *)taskCopy->yield);
    }
    if (taskCopy->flags & 1) {
        taskCopy->data = taskCopy->yield;
        taskCopy->dataSize = taskCopy->yieldSize;
        srcTask->flags &= ~1;
        if (taskCopy->flags & 4) {
            taskCopy->ucode = *(u32 *)((srcTask->yield + 0xBFC) | 0xA0000000);
        }
    }
    osWritebackDCache(taskCopy, 0x40);
    __osSpSetStatus(0x2B00);
    do {
    } while (__osSpSetPc(0x04001000) == -1);
    do {
    } while (__osSpRawStartDma(1, 0x04000FC0, taskCopy, 0x40) == -1);
    do {
    } while (__osSpGetStatus() != 0);
    do {
    } while (__osSpRawStartDma(1, 0x04001000, (void *)taskCopy->boot, taskCopy->bootSize) == -1);
}

