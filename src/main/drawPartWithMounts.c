#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to drawTwoPartObject (matched), with its names changed by decompdecomp */
extern s32 sPartListA;
extern s32 sPartListB;
void drawPartByIndex(s32, s32, s32);
void drawPartList(s32, s32, s32);
void func_80230360(void *, s32, f32, f32, f32);
void func_80230610(void *, s32, f32, f32, f32);
void matrixPushConcat(void *);
void matrixPop(void);
/* Draws the owner's part, then two part lists under matrices offset from it (one rotated by the state's angle, one fixed). */ void drawPartWithMounts(void *owner) {
    u8 mtx[0x70];
    void *state;

    state = *(void **)((s8 *)owner + 0x10);
    drawPartByIndex(*(s32 *)((s8 *)owner + 0xC), 0xF, 1);
    func_80230610(mtx, *(s32 *)((s8 *)state + 0x14), 0.0f, 44.0f, 0.0f);
    matrixPushConcat(mtx);
    drawPartList(sPartListA, 0xF, 1);
    matrixPop();
    func_80230360(mtx, *(s32 *)((s8 *)state + 0x14), -7.5f, 5.3f, -266.3f);
    matrixPushConcat(mtx);
    drawPartList(sPartListB, 0xF, 1);
    matrixPop();
}
