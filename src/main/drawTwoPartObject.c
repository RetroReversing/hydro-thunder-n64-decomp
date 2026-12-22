#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern s32 sPartListA;
extern s32 sPartListB;
void drawPartByIndex(s32, s32, s32);
void drawPartList(s32, s32, s32);
void func_80230360(void *, s32, f32, f32, f32);
void func_80230610(void *, s32, f32, f32, f32);
void matrixPushConcat(void *);
void matrixPop(void);

/* Draws an object's two parts: part A under a matrix offset (0, 44, 0), then part B under an offset of (-7.5, 5.3, -266.3); both use the object's pose angle. */
/* Draws the object's own part list (obj+0xC) first, then its two parts: part A under a matrix offset (0, 44, 0), then part B under (-7.5, 5.3, -266.3); both offsets use the pose angle at pose+0x14. */ void drawTwoPartObject(void *obj) {
    u8 matrixBuf[0x70];
    void *pose;

    pose = *(void **)((s8 *)obj + 0x10);
    drawPartByIndex(*(s32 *)((s8 *)obj + 0xC), 0xF, 1);
    func_80230610(matrixBuf, *(s32 *)((s8 *)pose + 0x14), 0.0f, 44.0f, 0.0f);
    matrixPushConcat(matrixBuf);
    drawPartList(sPartListA, 0xF, 1);
    matrixPop();
    func_80230360(matrixBuf, *(s32 *)((s8 *)pose + 0x14), -7.5f, 5.3f, -266.3f);
    matrixPushConcat(matrixBuf);
    drawPartList(sPartListB, 0xF, 1);
    matrixPop();
}
