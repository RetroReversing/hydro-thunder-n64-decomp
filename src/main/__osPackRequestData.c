#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* adapted from similar verified C in __osPackRequestData in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char D_802A7510[];
extern u8 __osMaxControllers;

typedef struct {
    u8 b[8];
} Pkt;

/* Clears the 15 slot words in the request buffer, then writes one 8-byte request
 * packet (0xFF, 1, 3, cmd, 0xFF x4) for each controller and ends the list with 0xFE. */
/* Clears the request buffer, then writes one 8-byte controller request packet per controller and ends the list with 0xFE. */ void __osPackRequestData(u8 cmd)
{
    Pkt packet;
    s32 i;
    s32 *wordSlot;
    Pkt *reqOut;

    i = 0xE;
    wordSlot = (s32 *) (D_802A7510 + 0x1288);
    do {
        *wordSlot = 0;
        i -= 1;
        wordSlot -= 1;
    } while (i >= 0);
    *(s32 *) (D_802A7510 + 0x128C) = 1;
    reqOut = (Pkt *) (D_802A7510 + 0x128C - 0x3C);
    packet.b[0] = 0xFF;
    packet.b[1] = 1;
    packet.b[2] = 3;
    packet.b[3] = cmd;
    packet.b[4] = 0xFF;
    packet.b[5] = 0xFF;
    packet.b[6] = 0xFF;
    packet.b[7] = 0xFF;
    for (i = 0; i < __osMaxControllers; i++) {
        *reqOut = packet;
        reqOut += 1;
    }
    *(u8 *) reqOut = 0xFE;
}

