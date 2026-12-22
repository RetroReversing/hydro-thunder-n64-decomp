#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to __osContAddressCrc in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076850 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80028610 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077490 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047BB0 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078B50 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80053BB0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* 5-bit CRC of the 16-bit controller pak address (polynomial 0x15), as used by the
 * controller pak address header. Returns the CRC in the low 5 bits. */
/* 5-bit CRC (polynomial 0x15) of a 16-bit controller pak address, used in the pak address header. Returns the low 5 bits of the CRC. */ s32 __osContAddressCrc(s32 pakAddr)
{
  s32 crc5;
  u32 bitMask;
  s32 addr16;

  crc5 = 0;
  bitMask = 0x400;
  addr16 = pakAddr & 0xFFFF;
  do
  {
    s32 addrBit = addr16 & bitMask;
    crc5 <<= 1;
    if (addrBit != 0)
    {
      if (crc5 & 0x20)
      {
        crc5 ^= 0x14;
      }
      else
      {
        crc5 += 1;
      }
    }
    else
    {
      if (crc5 & 0x20)
      {
        crc5 ^= 0x15;
      }
    }
    bitMask >>= 1;
  } while (bitMask != 0);
  bitMask = 5;
  crc5 <<= 1;
  do
  {
    if (crc5 & 0x20)
    {
      crc5 ^= 0x15;
    }
    bitMask--;
    if (bitMask != 0)
    {
      crc5 <<= 1;
    }
  } while (bitMask != 0);
  return crc5 & 0x1F;
}

