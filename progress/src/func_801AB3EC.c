void advanceAudioStepCountersAlt(void *);
s32 startSoundEffect(s32, s32, s32, s32, s32);
s32 stopSoundSlotsByTag(s32);
s32 isSoundTagActive(s32);
s32 func_801C02DC(s32);
s32 playVehicleCue(s32 *, s32);
s32 spawnSoundEffect(void *, s32, f32, f32, s32, s32);
s32 releaseSoundNode(s32);
extern s32 D_80256240;
extern s32 activeMeterSlot;
extern s32 gEffectRecords;
typedef struct 
{
  void *m0;
  s32 m4;
  char pad8[0x4];
  s32 mC;
  char pad10[0x8C];
  s32 m9C;
  char padA0[0x14];
  f32 mB4;
  char padB8[0x384];
  void *m43C;
} Rec_func_801AB3EC_arg0;
typedef struct 
{
  s32 m0;
  s32 m4;
  s32 m8;
  char padC[0xC];
  s32 m18;
  s32 m1C;
} Rec_func_801AB3EC_temp_s1;
typedef struct 
{
  char pad0[0x14];
  f32 m14;
} Rec_func_801AB3EC_temp_v0_2;
void func_801AB3EC(void *arg0)
{
  f32 temp_fv1;
  s32 *temp_a0;
  s32 *temp_v0;
  s32 temp_s2;
  s32 temp_v0_3;
  s32 temp_v0_4;
  s32 var_v0;
  s32 var_v1;
  void *temp_s1;
  void *temp_v0_2;
  temp_s2 = ((Rec_func_801AB3EC_arg0 *) arg0)->mC;
  temp_s1 = ((Rec_func_801AB3EC_arg0 *) arg0)->m43C;
  if (temp_s2 == 1)
  {
    temp_v0 = ((Rec_func_801AB3EC_arg0 *) arg0)->m0;
    *temp_v0 |= 0x4000;
    advanceAudioStepCountersAlt(temp_s1 + 0xC);
    if ((((Rec_func_801AB3EC_temp_s1 *) temp_s1)->m0 == 0) && (((Rec_func_801AB3EC_temp_s1 *) temp_s1)->m4 == 0))
    {
      ((Rec_func_801AB3EC_temp_s1 *) temp_s1)->m8 = spawnSoundEffect(((Rec_func_801AB3EC_arg0 *) arg0)->m0 + 0x24, 0x36, 1.0f, 1000.0f, 0, 0);
      ((Rec_func_801AB3EC_temp_s1 *) temp_s1)->m0 = temp_s2;
    }
    if (((Rec_func_801AB3EC_arg0 *) arg0)->m4 & 2)
    {
      ((Rec_func_801AB3EC_temp_s1 *) temp_s1)->m4 = 0x5A;
      if (((Rec_func_801AB3EC_temp_s1 *) temp_s1)->m0 != 0)
      {
        releaseSoundNode(((Rec_func_801AB3EC_temp_s1 *) temp_s1)->m8);
        ((Rec_func_801AB3EC_temp_s1 *) temp_s1)->m0 = 0;
      }
      stopSoundSlotsByTag(9);
      ((Rec_func_801AB3EC_temp_s1 *) temp_s1)->m18 = 0x4B;
      if (isSoundTagActive(0x1A1) == 0)
      {
        playVehicleCue(((Rec_func_801AB3EC_arg0 *) arg0)->m0, 3);
      }
      ((Rec_func_801AB3EC_arg0 *) arg0)->m4 = (s32) (((Rec_func_801AB3EC_arg0 *) arg0)->m4 & (~2));
    }
    if (((Rec_func_801AB3EC_arg0 *) arg0)->m4 & 1)
    {
      stopSoundSlotsByTag(9);
      ((Rec_func_801AB3EC_temp_s1 *) temp_s1)->m18 = 0x4B;
      if (isSoundTagActive(0x1A0) == 0)
      {
        playVehicleCue(((Rec_func_801AB3EC_arg0 *) arg0)->m0, 2);
      }
      ((Rec_func_801AB3EC_arg0 *) arg0)->m4 = (s32) (((Rec_func_801AB3EC_arg0 *) arg0)->m4 & (~1));
    }
    temp_v0_2 = (void *)((activeMeterSlot * 0x330)); temp_v0_2 = (void *)((char *)temp_v0_2 + (s32)((&gEffectRecords)));
    if (temp_v0_2 == ((Rec_func_801AB3EC_arg0 *) arg0)->m9C)
    {
      temp_fv1 = ((Rec_func_801AB3EC_temp_v0_2 *) temp_v0_2)->m14 - ((Rec_func_801AB3EC_arg0 *) arg0)->mB4;
      var_v0 = 1;
      if (!(temp_fv1 > 0.0f))
      {
        var_v0 = 0;
      }
      var_v1 = 1;
      if (!(temp_fv1 < 200.0f))
      {
        var_v1 = 0;
      }
      if ((var_v0 & var_v1) && (((Rec_func_801AB3EC_temp_s1 *) temp_s1)->m18 == 0))
      {
        if ((func_801C02DC(9) == 0) && (startSoundEffect(*(s32 *)(((u8 *)&D_80256240) + ((((Rec_func_801AB3EC_temp_s1 *) temp_s1)->m1C & 3) * 4)), 0xFF, 0, 9, 0x5F) != 0))
        {
          ((Rec_func_801AB3EC_temp_s1 *) temp_s1)->m1C = (s32) (((Rec_func_801AB3EC_temp_s1 *) temp_s1)->m1C + 1);
        }
        else
        {
          ((Rec_func_801AB3EC_temp_s1 *) temp_s1)->m18 = 0x4B;
        }
      }
    }
    temp_v0_3 = ((Rec_func_801AB3EC_temp_s1 *) temp_s1)->m4;
    if (temp_v0_3 != 0)
    {
      ((Rec_func_801AB3EC_temp_s1 *) temp_s1)->m4 = (s32) (temp_v0_3 - 1);
    }
    temp_v0_4 = ((Rec_func_801AB3EC_temp_s1 *) temp_s1)->m18;
    if (temp_v0_4 != 0)
    {
      ((Rec_func_801AB3EC_temp_s1 *) temp_s1)->m18 = (s32) (temp_v0_4 - 1);
    }
  }
  else
  {
    temp_a0 = ((Rec_func_801AB3EC_arg0 *) arg0)->m0;
    *temp_a0 &= ~0x4000;
    ((Rec_func_801AB3EC_temp_s1 *) temp_s1)->m18 = 0;
    if (((Rec_func_801AB3EC_temp_s1 *) temp_s1)->m0 != 0)
    {
      releaseSoundNode(((Rec_func_801AB3EC_temp_s1 *) temp_s1)->m8);
      ((Rec_func_801AB3EC_temp_s1 *) temp_s1)->m4 = 0;
      ((Rec_func_801AB3EC_temp_s1 *) temp_s1)->m0 = 0;
    }
    if (((Rec_func_801AB3EC_arg0 *) arg0)->m4 & 2)
    {
      stopSoundSlotsByTag(9);
      ((Rec_func_801AB3EC_temp_s1 *) temp_s1)->m18 = 0x4B;
      if (isSoundTagActive(0x1A1) == 0)
      {
        playVehicleCue(((Rec_func_801AB3EC_arg0 *) arg0)->m0, 3);
      }
      ((Rec_func_801AB3EC_arg0 *) arg0)->m4 = (s32) (((Rec_func_801AB3EC_arg0 *) arg0)->m4 & (~2));
    }
    if (((Rec_func_801AB3EC_arg0 *) arg0)->m4 & 1)
    {
      stopSoundSlotsByTag(9);
      ((Rec_func_801AB3EC_temp_s1 *) temp_s1)->m18 = 0x4B;
      if (isSoundTagActive(0x1A0) == 0)
      {
        playVehicleCue(((Rec_func_801AB3EC_arg0 *) arg0)->m0, 2);
      }
      ((Rec_func_801AB3EC_arg0 *) arg0)->m4 = (s32) (((Rec_func_801AB3EC_arg0 *) arg0)->m4 & (~1));
    }
  }
}

