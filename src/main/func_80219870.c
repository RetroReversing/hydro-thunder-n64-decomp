#include "common.h"

void func_80219870(void *arg0, s32 *arg1, s32 arg2)
{
  s32 temp_v0;
  s32 var_v1;
  void *var_v0;
  var_v0 = arg0;
  if (arg0 != NULL)
  {
    var_v1 = 0;
    do
    {
 do { *((s32 *) (((char *) var_v0) + 0x148)) = 0; } while (0);
      var_v1 += 1;
      var_v0 += 4;
    }
    while (var_v1 == 0);
    if (arg2 != 0)
    {
      temp_v0 = *arg1;
      *((s32 *) (((char *) arg0) + 0x148)) = temp_v0;
      if (temp_v0 != 0)
      {
        *((s32 *) (((char *) arg0) + 0x148)) = (s32) (*arg1);
        *((s32 *) (((char *) arg0) + 0x148)) = (s32) (*arg1);
        *((s32 *) (((char *) arg0) + 0x148)) = (s32) (*arg1);
      }
    }
  }
}
