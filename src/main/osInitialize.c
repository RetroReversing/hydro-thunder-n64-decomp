#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_80045918 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80009378 in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800427E8 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to osInitialize in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u32 words[4]; } ExceptionPreamble;
#define MMIO32(address) (*(volatile u32 *)(address))

extern void bzero(void *, s32);
extern void osWritebackDCache(void *, s32);
extern void osInvalICache(void *, s32);
extern u32 __osGetCause(void);
extern u32 __osGetSR(void);
extern void __osSetFpcCsr(u32);
extern void __osSetSR(u32);
extern void __osSetWatchLo(u32);
extern s32 readPifWordWhenIdle(u32, u32 *);
extern s32 siRawWriteWord(u32, u32);
extern void osMapTLBRdb(void);
extern void osUnmapTLBAll(void);
extern u64 func_802529F0(u64, u64);
extern void func_8024E1B0(void);
extern ExceptionPreamble D_80000000;
extern s32 osTvType, osResetType;
extern u8 osAppNMIBuffer[];
extern u64 D_80266FF0;
extern s32 osViClock, D_802CA260;
extern u8 D_802A8E94, D_802A8E95, D_802A8E96, D_802A8E97, D_802A8E98;
extern u8 D_802B59BC, D_802B59BD, D_802B59BE, D_802B59BF, D_802B59C0;

/* Boots the libultra system: sets up the PI/SI/RI hardware, copies the exception vectors, and reads the cart timing and TV type. */
void osInitialize(void)
{
    u32 pifStatus;
    u32 dom1Latency, dom1Pulse, dom1Page, dom1Release;
    u32 dom2Latency, dom2Pulse, dom2Page, dom2Release;
    s32 clock;

    D_802CA260 = 1;
    __osSetSR(__osGetSR() | 0x20000000);
    __osSetFpcCsr(0x01000800);
    __osSetWatchLo(0x04900000);
    while (readPifWordWhenIdle(0x1FC007FC, &pifStatus) != 0) {}
    while (siRawWriteWord(0x1FC007FC, pifStatus | 8) != 0) {}

    *(ExceptionPreamble *)0x80000000 = *(const ExceptionPreamble *)func_8024E1B0;
    *(ExceptionPreamble *)0x80000080 = *(const ExceptionPreamble *)func_8024E1B0;
    *(ExceptionPreamble *)0x80000100 = *(const ExceptionPreamble *)func_8024E1B0;
    *(ExceptionPreamble *)0x80000180 = *(const ExceptionPreamble *)func_8024E1B0;
    osWritebackDCache((void *)0x80000000, 0x190);
    osInvalICache((void *)0x80000000, 0x190);

    dom1Latency = MMIO32(0xA4600014);
    dom1Pulse = MMIO32(0xA4600018);
    dom1Page = MMIO32(0xA460001C);
    dom1Release = MMIO32(0xA4600020);
    dom2Latency = MMIO32(0xA4600024);
    dom2Pulse = MMIO32(0xA4600028);
    dom2Page = MMIO32(0xA460002C);
    dom2Release = MMIO32(0xA4600030);
    D_802B59BC = 7;
    D_802A8E94 = 7;
    D_802B59BD = dom1Latency;
    D_802B59C0 = dom1Pulse;
    D_802B59BE = dom1Page;
    D_802B59BF = dom1Release;
    D_802A8E95 = dom2Latency;
    D_802A8E98 = dom2Pulse;
    D_802A8E96 = dom2Page;
    D_802A8E97 = dom2Release;
    osUnmapTLBAll();
    osMapTLBRdb();

    D_80266FF0 = func_802529F0(D_80266FF0 * 3, 4);
    if (osResetType == 0) {
        bzero(osAppNMIBuffer, 0x40);
    }
    if (osTvType == 0) {
        osViClock = 0x02F5B2D2;
    } else if (osTvType == 2) {
        osViClock = 0x02E6025C;
    } else {
        osViClock = 0x02E6D354;
    }
    if (__osGetCause() & 0x1000) {
        for (;;) {}
    }
    MMIO32(0xA4500008) = 1;
    MMIO32(0xA4500010) = 0x3FFF;
    MMIO32(0xA4500014) = 0xF;
}

