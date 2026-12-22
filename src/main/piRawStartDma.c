#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_800E3BE0 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B72F0_program_80000400 in EXCITEBIKE64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in pi_raw_start_dma in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern s32 D_80000308;
extern s32 osVirtualToPhysical(void *);

#define PI_DRAM_ADDR_REG (*(vu32 *)0xA4600000)
#define PI_CART_ADDR_REG (*(vu32 *)0xA4600004)
#define PI_RD_LEN_REG    0xA4600008
#define PI_WR_LEN_REG    0xA460000C
#define PI_STATUS_REG    (*(vu32 *)0xA4600010)

/* Starts a raw cartridge DMA on the PI: waits until the PI is idle, sets the
 * RAM address (physical) and the cart address (ROM base | cartAddr, 28 bits),
 * then the length minus one. direction 0 writes to the cart, 1 reads from it;
 * any other value returns -1. */
/* Starts a raw cartridge DMA on the PI bus; direction 0 writes to the cart, 1 reads from it. */ s32 piRawStartDma(s32 direction, s32 cartAddr, void *ramAddr, s32 length)
{
    vu32 *lenRegPtr;

    while (PI_STATUS_REG & 3) {}
    PI_DRAM_ADDR_REG = osVirtualToPhysical(ramAddr);
    PI_CART_ADDR_REG = (D_80000308 | cartAddr) & 0x1fffffff;
    switch (direction) {
    case 0:
        lenRegPtr = (vu32 *)PI_WR_LEN_REG;
        break;
    case 1:
        lenRegPtr = (vu32 *)PI_RD_LEN_REG;
        break;
    default:
        return -1;
    }
    *lenRegPtr = length - 1;
    return 0;
}

