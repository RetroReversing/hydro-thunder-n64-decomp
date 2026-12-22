#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* Clears the word at +0x148 of obj, then, if copy is set, stores *src there. */ void func_80219870(void *obj, s32 *src, s32 copy)
{
  s32 value;
  s32 i;
  void *slot;
  slot = obj;
  if (obj != NULL)
  {
    i = 0;
    do
    {
 do { *((s32 *) (((char *) slot) + 0x148)) = 0; } while (0);
      i += 1;
      slot += 4;
    }
    while (i == 0);
    if (copy != 0)
    {
      value = *src;
      *((s32 *) (((char *) obj) + 0x148)) = value;
      if (value != 0)
      {
        *((s32 *) (((char *) obj) + 0x148)) = (s32) (*src);
        *((s32 *) (((char *) obj) + 0x148)) = (s32) (*src);
        *((s32 *) (((char *) obj) + 0x148)) = (s32) (*src);
      }
    }
  }
}

