#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void Amemset(void *, s32, s32);
extern u32 osMemSize;

/* Zeroes the display buffers: three 320x240 32-bit buffers when osMemSize exceeds 4 MB, otherwise two 16-bit buffers. */ /* Zeroes the frame and Z buffers. Uses the larger layout when the console has 4 MB of RAM (osMemSize above 0x400000). */ void clearFrameBuffers(void) {
    void *buf;
    s32 size;

    if (osMemSize > 0x400000U) {
        Amemset((void *) 0x804CB000, 0, 0x4B000);
        Amemset((void *) 0x80516000, 0, 0x4B000);
        buf = (void *) 0x80561000;
        size = 0x4B000;
        Amemset(buf, 0, size);
    } else {
        Amemset((void *) 0x80113400, 0, 0x25800);
        buf = (void *) 0x80138C00;
        size = 0x25800;
        Amemset(buf, 0, size);
    }
}

