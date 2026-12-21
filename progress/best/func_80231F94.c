void func_80231F94(void *arg0, void *arg1, void *arg2)
{
  f32 temp_ft0;
  s32 var_t1;
  void *var_v1;
  void *var_a3;
  void *var_t0;
 do { var_t1 = 0; var_t0 = arg1; var_a3 = arg0; var_v1 = arg2; __repair_rows: { *((f32 *) (((char *) var_a3) + 0)) = (f32) (*((f32 *) (((char *) var_v1) + 0))); *((f32 *) (((char *) var_a3) + 0xC)) = (f32) (*((f32 *) (((char *) var_v1) + 0xC))); *((f32 *) (((char *) var_a3) + 0x18)) = (f32) (*((f32 *) (((char *) var_v1) + 0x18))); *((f32 *) (((char *) var_a3) + 0x24)) = (f32) ((*((f32 *) (((char *) var_v1) + 0x24))) + (*((f32 *) (((char *) var_t0) - -0x24)))); *((f32 *) (((char *) var_a3) + 0x30)) = (f32) (*((f32 *) (((char *) var_v1) + 0x30))); *((f32 *) (((char *) var_a3) + 0x3C)) = (f32) (*((f32 *) (((char *) var_v1) + 0x3C))); *((f32 *) (((char *) var_a3) + 0x48)) = (f32) (*((f32 *) (((char *) var_v1) + 0x48))); var_t1 += 1; temp_ft0 = ((((*((f32 *) (((char *) var_v1) + 0x30))) * (*((f32 *) (((char *) arg1) + 0x54)))) + ((*((f32 *) (((char *) var_v1) + 0x3C))) * (*((f32 *) (((char *) arg1) + 0x58))))) + ((*((f32 *) (((char *) var_v1) + 0x48))) * (*((f32 *) (((char *) arg1) + 0x5C))))) + (*((f32 *) (((char *) var_v1) + 0x54))); var_t0 += 4; var_v1 += 4; *((f32 *) (((char *) var_a3) + 0x54)) = temp_ft0; var_a3 += 4; } if (var_t1 < 3) { goto __repair_rows; } *((f32 *) (((char *) arg0) + 0x60)) = (f32) (*((f32 *) (((char *) arg2) + 0x60))); } while (0);
  *((s32 *) (((char *) arg0) + 0x68)) = 0;
  *((f32 *) (((char *) arg0) + 0x64)) = (f32) (*((f32 *) (((char *) arg2) + 0x64)));
}
