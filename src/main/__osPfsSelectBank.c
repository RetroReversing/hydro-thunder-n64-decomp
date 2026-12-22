#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to __osPfsSelectBank in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80023F50 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045370 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80079EC0 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80055C70 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80094E10 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
int __osContRamWrite(int a, int b, int c, char *d, int e);

/* Selects bank `bank` of the controller pak: fills a 32-byte block with the bank number and
 * writes it to the pak at 0x400 (the bank-select page). On success, records the bank in
 * the pak state at +0x65. */
/* Selects controller pak bank bankNum: fills a 32-byte block with the bank number, writes it to the pak at 0x400, and records the bank in pakState on success. */ void __osPfsSelectBank(char *pakState, char bankNum) {
    char bankBlock[32];
    int i;

    for (i = 31; i >= 0; i--) {
        bankBlock[i] = bankNum;
    }
    if (__osContRamWrite(*(int *)(pakState + 4), *(int *)(pakState + 8), 0x400, bankBlock, 0) == 0) {
        pakState[0x65] = bankNum;
    }
}

