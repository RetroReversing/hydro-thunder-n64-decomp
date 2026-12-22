#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to __osCheckId in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80024654 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076CB4 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800794D4 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80056374 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 __osPfsSelectBank(void *, s32);
s32 __osContRamRead(s32, s32, s32, s32 *);
s32 bcmp(void *, s32 *, s32);

/* Checks the memory pak ID block: selects bank 0 if needed, reads the ID page
 * (retrying once on a bank error), then compares it with the stored ID.
 * Returns 0 if it matches, 2 if it does not, or the read error code. */
/* Checks the memory pak ID block: selects bank 0 if needed, reads the ID page (retrying once on a bank error), then compares it with the stored ID. Returns 0 if it matches, 2 if not, or the read error code. */ s32 __osCheckId(void *pfsState)
{
    s32 idBuf[8];
    s32 err;

    if (*(u8 *)((char *) pfsState + 0x65) != 0) {
        err = __osPfsSelectBank(pfsState, 0);
        if (err == 2) {
            err = __osPfsSelectBank(pfsState, 0);
        }
        if (err != 0) {
            return err;
        }
    }
    err = __osContRamRead(*(s32 *)((char *) pfsState + 4), *(s32 *)((char *) pfsState + 8), 1, idBuf);
    if (err != 0) {
        if (err != 2) {
            return err;
        }
        err = __osContRamRead(*(s32 *)((char *) pfsState + 4), *(s32 *)((char *) pfsState + 8), 1, idBuf);
        if (err != 0) {
            return err;
        }
    }
    return (bcmp((char *) pfsState + 0xC, idBuf, 0x20) != 0) * 2;
}

