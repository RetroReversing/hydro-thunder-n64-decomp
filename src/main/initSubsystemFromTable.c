#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 func_8022FBF8(s32, void *);
s32 loadRomBlock(void *, s32, s32);
void func_80201AC4(void);
void func_80201F2C(void);
s32 getHeapMark(void);
void restoreHeapMark(s32);
void *allocObject(s32);
extern s32 gRomHandle;
extern s32 D_8027E314;
extern s32 D_8027E318;
extern s32 D_8027E31C;
extern s32 D_8026F810[];

/* Initializes the subsystem from D_8026F810 and allocates a 0x18-byte control block; returns 0 on success, 1 on failure (status is inverted before returning). */ s32 initSubsystemFromTable(s32 initArg) {
    s32 savedState;
    s32 initResult;
    s32 *ctrlBlock;
    s32 status;

    D_8027E31C = 0;
    initResult = func_8022FBF8(initArg, D_8026F810);
    gRomHandle = initResult;
    if (initResult == 0) {
        status = 1;
        goto end;
    }
    status = 1;
    savedState = getHeapMark();
    ctrlBlock = allocObject(0x18);
    if (loadRomBlock(ctrlBlock, 0x18, 0) != 0 && ctrlBlock[0] == 0x18) {
        status = 0;
        D_8027E314 = ctrlBlock[2];
        D_8027E318 = ctrlBlock[5];
    }
    restoreHeapMark(savedState);
    if (status == 0) {
        func_80201F2C();
    } else {
        func_80201AC4();
    }
end:
    return status ^ 1;
}
