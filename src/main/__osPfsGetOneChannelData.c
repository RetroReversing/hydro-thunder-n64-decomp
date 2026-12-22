#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to __osPfsGetOneChannelData in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetOneChannelData in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005ABE0 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern M2C_UNK __osPfsPifRam;

/* Reads the status block of pak channel number channel from PIF RAM, stores its type in info+3, and for type 0 stores the 16-bit and byte fields. */ void __osPfsGetOneChannelData(s32 channel, void *info) {
    struct { u8 bytes[6]; } __repair_channel;
    u8 *cursor;
    s32 i;
    u32 channelType;

    cursor = (u8 *)&__osPfsPifRam;
    for (i = 0; i < channel; i++) {
        cursor++;
    }
    __repair_channel = *(typeof(__repair_channel) *)cursor;
    channelType = (u32) (__repair_channel.bytes[1] & 0xC0) >> 4;
    M2C_FIELD(info, s8 *, 3) = (s8) channelType;
    if (channelType == 0) {
        M2C_FIELD(info, s16 *, 0) = (s16) (__repair_channel.bytes[3] | ((u8) __repair_channel.bytes[4] << 8));
        M2C_FIELD(info, u8 *, 2) = __repair_channel.bytes[5];
    }
}

