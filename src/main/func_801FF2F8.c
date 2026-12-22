#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
    #define i arg0
extern u32 gActiveEffectSlotCount;
extern void *activeEffectSlots;
inline static int inline_fn(u32 arg0, int arg1)
{
  return arg0 != arg1;
}

/* Sets or clears flag 0x80 at +0x13C on every active effect slot object. */ void func_801FF2F8(s32 arg0)
{
  s32 *f;
  void **p;
  volatile u32 scratch[4];
  u32 n;
  if (inline_fn(arg0, 0))
  {
    n = gActiveEffectSlotCount;
    i = 0;
    if (inline_fn(n, 0))
    {
      p = &activeEffectSlots;
      loop_0: {
        f = (s32 *) (*p);
        i++;
        f[0x13C / 4] |= 0x80;
        p++;
      } if (i < n) { goto loop_0; }
    }
  }
  else
  {
    n = gActiveEffectSlotCount;
    i = 0;
    if (inline_fn(n, 0))
    {
      p = &activeEffectSlots;
      do
      {
        f = (s32 *) (p[i]);
        i++;
        f[0x13C / 4] &= ~0x80;
      }
      while (i < n);
    }
  }
}


