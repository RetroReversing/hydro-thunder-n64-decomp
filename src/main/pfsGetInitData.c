#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_800E5BB0 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800DC94C (matched), with its names changed by decompdecomp */
/* identical to func_80105374 in All-Star Baseball 20 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80106988 (matched), with its names changed by decompdecomp */
/* identical to func_800A06EC in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80041100 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003A9AC (matched), with its names changed by decompdecomp */
typedef struct
{
      u8 dummy;
      u8 txsize;
      u8 rxsize;
      u8 cmd;
      u8 typeh;
      u8 typel;
      u8 status;
      u8 dummy1;
} __OSContRequesFormat;

typedef struct {
    u16 type;
    u8  status;
    u8  errno;
} OSContStatus;

extern u8 __osPfsPifRam[];
extern u8 __osMaxControllers;

/* Reads the Controller Pak (PFS) PIF RAM response for each channel, records each connected device's type and status, and writes a bitmask of connected channels to connectedMask. */ void pfsGetInitData(u8 *connectedMask, OSContStatus *contStatus)
{
    u8 *respPtr;
    __OSContRequesFormat resp;
    int channel;
    u8 mask = 0;

    respPtr = __osPfsPifRam;

    for (channel = 0; channel < __osMaxControllers; channel++, respPtr += sizeof(resp), contStatus++) {
        resp = *((__OSContRequesFormat *)respPtr);
        contStatus->errno = ((resp.rxsize & 0xC0) >> 4);

        if (contStatus->errno != 0) {
            continue;
        }

        contStatus->type = (resp.typel << 8) | resp.typeh;
        contStatus->status = resp.status;
        mask |= (1 << channel);
    }
    *connectedMask = mask;
}

