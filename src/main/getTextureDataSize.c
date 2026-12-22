#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the bytes needed for a texture's pixel data from its width, height and format flags, plus a fixed header size for the format. */ s32 getTextureDataSize(s32 *texFlags, s32 width, s32 height) {
    s32 flags;

    flags = *texFlags;
    if (flags & 0x10) {
        return (((width + 7) & ~7) * height) + 0x200;
    }
    if (flags & 0x2000) {
        if (flags & 0x8000) {
            return ((u32) (((width + 0xF) & ~0xF) * height) >> 1) + 0xA0;
        }
        return ((u32) (((width + 0xF) & ~0xF) * height) >> 1) + 0x80;
    }
    return ((u32) (((width + 0xF) & ~0xF) * height) >> 1) + 0x20;
}

