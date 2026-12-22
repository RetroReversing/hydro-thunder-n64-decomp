#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 func_802218DC(void *, s32, s32, u32);
extern s32 gViewportCount;

/* Marks an object as prepared for the current viewport (stamps its viewport count at +0xA0 and calls func_802218DC), unless it is already stamped or its flags rule it out. */ void prepareObjectForViewport(void *obj, s32 allowFlagA, s32 allowFlagB) {
    u32 flags;
    u32 flagsHigh;

    if (*(s32 *)((u8 *)obj + 0xA0) == gViewportCount) {
        return;
    }
    flags = *(u32 *)obj;
    if (flags & 0x40000) {
        return;
    }
    if (flags & 1) {
        return;
    }
    flagsHigh = flags >> 14;
    if (((flagsHigh ^ 1) & 1) & (allowFlagA == 0)) {
        return;
    }
    if ((flagsHigh & 1) & (allowFlagB == 0)) {
        return;
    }
    if ((flags & 0x102) == 2) {
        return;
    }
    *(s32 *)((u8 *)obj + 0xA0) = gViewportCount;
    func_802218DC(obj, allowFlagA, allowFlagB, flags);
}
