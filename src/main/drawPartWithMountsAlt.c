#include "common.h"

extern s32 D_80268720;
extern s32 D_8026872C;
void func_801B1B78(void *);
void drawPartByIndex(s32, s32, s32);
void drawPartList(s32, s32, s32);
void func_80230470(void *, u16, void *);
void func_80230720(void *, u16, void *);
void matrixPushConcat(void *);
void matrixPop(void);

/* Draws the owner's part (or its state-driven sub-part) plus up to two part lists, each under a matrix built from the state's offsets. */ void drawPartWithMountsAlt(void *owner) {
    u8 mtx[0x70];
    void *state;

    state = *(void **)((u8 *)owner + 0x10);
    if (*(s32 *)((u8 *)state + 0x58) != 0) {
        func_801B1B78(state);
    } else {
        drawPartByIndex(*(s32 *)((u8 *)owner + 0xC), 0xF, 1);
    }
    if (*(s32 *)((u8 *)state + 0x4C) != 0) {
        func_80230720(mtx, *(u16 *)((u8 *)state + 0x54), &D_80268720);
        matrixPushConcat(mtx);
        drawPartList(*(s32 *)((u8 *)state + 0x4C), 0xF, 1);
        matrixPop();
    }
    if (*(s32 *)((u8 *)state + 0x50) != 0) {
        func_80230470(mtx, *(u16 *)((u8 *)state + 0x56), &D_8026872C);
        matrixPushConcat(mtx);
        drawPartList(*(s32 *)((u8 *)state + 0x50), 0xF, 1);
        matrixPop();
    }
}
