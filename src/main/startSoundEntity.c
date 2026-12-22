#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to startSoundEntity in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* Partial candidate from function #296352744009 in project #69; rechecked locally. */
s32 resetAudioSlot(s32, s32);
s32 setSlotTimeScale(s32, s32);
s32 startChannelFade(u8, u16, u8, s32, s32);
void setChannelGroup(s32, s8);
void voiceStoreParam(u8, unsigned char, u8, u8);
extern u8 D_80296C65;
extern s32 sNextEntityId;
extern u8 sChannelVolume;
extern s32 sSoundEntityPool;
typedef struct 
{
  unsigned char pad[4];
  int value;
} __repair_field_4;
/* Finds a free sound entity slot (8 max), initialises its instrument maps, channels and sequence pointers, and returns a unique entity id (or -1 if none free). */ /* Finds a free sound entity slot (8 max), initialises its instrument maps, channels and sequence pointers, and returns a unique entity id (or -1 if none free). */ s32 startSoundEntity(void *bankData, void *instrumentTable, void *channelInit, void *seqData, void *options)
{
  int __repair_literal;
  u32 scratch[2];
  s32 *trackOffsets;
  unsigned temp_a0;
  s32 temp_a0_2;
  s32 temp_a1_2;
  s32 slotCopy;
  s32 temp_s0;
  s32 slotId;
  s32 oldId;
  s32 entityId;
  s32 var_a0_7;
  s32 pass;
  s32 i;
  s32 var_v0;
  s32 poolOffset;
  u32 var_v1_4;
  u8 mapIndex;
  
  u32 probeCount;
  u32 slot;
  u8 *mapCur;
  u8 *mapPtr;
  s32 temp_a0_3;
  u8 idx1;
  u8 idx2;
  u8 temp_a3_3;
  u8 regIdx;
  u8 temp_v1_2;
  u8 temp_v1_4;
  u8 recIndex;
  u8 instrIdx;
  void *regRec;
  union 
  {
    u8 *pointer;
    s32 value;
  } __repair_phase_storage;
  u8 *instrMap;
  void *entity;
  void *mapEnd;
  void *temp_v0;
  void *temp_v0_3;
  void *temp_v0_5;
  void *temp_v1;
  void *temp_v1_3;
  void *temp_v1_5;
  void *var_a0_6;
  void *bankRec;
  void *instrRec;
  void *mapBase;
  void *var_v0_3;
  void *var_v1_2;
  u8 *chanRec;
  u8 *temp_p;
  s32 minusOne;
  s32 trackTableOffset;
  slot = 0;
  poolOffset = 0;
  for (;;)
  {
    if ((*((&D_80296C65) + poolOffset)) == 0)
    {
      slot += 1;
      poolOffset += 0xFF8;
      if (8U <= slot)
      {
      }
      else
      {
        continue;
      }
    }
    break;
  }

  if (slot != 8)
  {
    entity = (slot * 0xFF8) + ((u8 *) (&sSoundEntityPool));
    __repair_phase_storage.pointer = (void *) (8 + ((s32) entity));
    ((__repair_field_4 *) entity)->value = bankData;
    bankRec = *(void * volatile *) (((char *) entity) + 4);
    *((s8 *) (((char *) entity) + 0xFF4)) = 0;
    *((void **) (((char *) entity) + 0x88)) = instrumentTable;
    *((void **) (((char *) entity) + 0x10C)) = seqData;
    {
      for (mapIndex = 0; mapIndex < 0x80; mapIndex++)
      {
        *(__repair_phase_storage.pointer + mapIndex) = 0xFF;
      }

    }
    recIndex = *((u8 *) (((char *) bankRec) + 5));
    mapIndex = 0;
    if ((recIndex & 0xFF) != 0xFF)
    {
      do
      {
        bankRec += 8;
        *(recIndex + __repair_phase_storage.pointer) = mapIndex;
        recIndex = *((u8 *) (((char *) bankRec) + 5));
        mapIndex += 1;
      }
      while (recIndex != 0xFF);
    }
    instrMap = (void *) (0x8C + ((s32) entity));
    do { instrRec = *((void **) (((char *) entity) + 0x88)); } while (0);
    for (mapIndex = 0; mapIndex < 0x80; mapIndex++)
    {
      *(instrMap + mapIndex) = 0xFF;
    }

    instrIdx = *((u8 *) (((char *) instrRec) + 5));
    mapIndex = 0;
    if ((instrIdx & 0xFF) != 0xFF)
    {
      do
      {
        do { do { do { instrRec += 8; } while (0); } while (0); } while (0);
        *(instrIdx + instrMap) = (unsigned) mapIndex;
        instrIdx = *((u8 *) (((char *) instrRec) + 5));
        do { mapIndex += 1; } while (0);
      }
      while (instrIdx != 0xFF);
    }
    *((u8 *) (((char *) entity) + 0xFC4)) = (u8) (slot + 0x17);
    i = 0;
    do
    {
      temp_v0 = (void *) (((char *) entity) + i);
      i += 1;
      *((u8 *) (((char *) temp_v0) + 0x528)) = (u8) (*((u8 *) (((char *) entity) + 0xFC4)));
    }
    while (i < 0x40);
    if (options == NULL)
    {
      *((s32 *) (((char *) entity) + 0x110)) = -1;
      *((s32 *) (((char *) entity) + 0x114)) = -1;
      *((u16 *) (((char *) entity) + 0xFC2)) = 0x100U;
    }
    else
    {
      if ((*((s32 *) (((char *) options) + 0))) & 1)
      {
        *((s32 *) (((char *) entity) + 0x110)) = (s32) ((__repair_field_4 *) options)->value;
        *((s32 *) (((char *) entity) + 0x114)) = (s32) (*((s32 *) (((char *) options) + 8)));
      }
      else
      {
        *((s32 *) (((char *) entity) + 0x110)) = -1;
        *((s32 *) (((char *) entity) + 0x114)) = -1;
      }
      if ((*((s32 *) (((char *) options) + 0))) & 2)
      {
        *((u16 *) (((char *) entity) + 0xFC2)) = (u16) (*((u16 *) (((char *) options) + 0xC)));
      }
      else
      {
        *((u16 *) (((char *) entity) + 0xFC2)) = 0x100U;
      }
      if ((*((s32 *) (((char *) options) + 0))) & 8)
      {
        i = 0;
        __repair_literal = 0;
        if (((s32) (*((u8 *) (((char *) options) + 0x12)))) > __repair_literal)
        {
          do
          {
            *((u8 *) (((char *) (entity + (*((u8 *) (((char *) ((i * 2) + (*((u8 **) (((char *) options) + 0x14))))) + 0))))) + 0x528)) = (u8) (*((u8 *) (((char *) ((i * 2) + (*((u8 **) (((char *) options) + 0x14))))) + 1)));
            setChannelGroup(*((u8 *) (((char *) ((i * 2) + (*((u8 **) (((char *) options) + 0x14))))) + 1)), 0);
            i += 1;
          }
          while (i < ((s32) (*((u8 *) (((char *) options) + 0x12)))));
        }
      }
      if ((*((s32 *) (((char *) options) + 0))) & 4)
      {
        startChannelFade(*((u8 *) (((char *) options) + 0x10)), *((u16 *) (((char *) options) + 0xE)), *((u8 *) (((char *) entity) + 0xFC4)), 0, 0);
        if ((i = 0) < ((s32) (*((u8 *) (((char *) options) + 0x18)))))
        {
          do
          {
            startChannelFade(*((u8 *) (((char *) options) + 0x10)), *((u16 *) (((char *) options) + 0xE)), (*((u8 **) (((char *) options) + 0x1C)))[i], 0, 0);
            i += 1;
          }
          while (i < ((s32) (*((u8 *) (((char *) options) + 0x18)))));
        }
      }
    }
    entityId = *((s32 *) (((char *) seqData) + 0x10));
    *((s32 *) (((char *) entity) + 0x124)) = entityId;
    setSlotTimeScale(entityId, slot & 0xFF);
    trackTableOffset = *((s32 *) (((char *) seqData) + 0xC));
    if (trackTableOffset != 0)
    {
      temp_v0_3 = (void *) (trackTableOffset + ((s32) seqData));
      *((void **) (((char *) entity) + 0xF68)) = temp_v0_3;
      *((void **) (((char *) entity) + 0xF6C)) = temp_v0_3;
      *((s32 *) (((char *) entity) + 0xF70)) = 0;
      *((s32 *) (((char *) entity) + 0xF74)) = 0;
    }
    else
    {
      *((void **) (((char *) entity) + 0xF68)) = NULL;
    }
    i = 0;
    *((s8 *) (((char *) entity) + 0xFC5)) = 0;
    trackOffsets = (void *) ((*((s32 *) (((char *) seqData) + 0))) + ((s32) seqData));
    do
    {
      *((&sChannelVolume) + i) = 0x7F;
      *((s32 *) (((char *)entity + i * 0x10) + 0x130)) = 0;
      *((s32 *) (((char *)entity + i * 0x10) + 0x134)) = 0;
      *((s32 *) (((char *)entity + i * 0x28) + 0x574)) = 0;
      *((s32 *) (((char *)entity + i * 0x28) + 0x578)) = 0;
      *((s32 *) (((char *)entity + i * 0x28) + 0x57C)) = 0;
      oldId = trackOffsets[i];
      if (oldId != 0)
      {
        temp_v0_5 = (void *) (oldId + ((s32) seqData));
        *((void **) (((char *)entity + i * 0x10) + 0x128)) = temp_v0_5;
        *((void **) (((char *)entity + i * 0x10) + 0x12C)) = temp_v0_5;
      }
      else
      {
 do { *((void **) (((char *)entity + i * 0x10) + 0x128)) = NULL; *((void **) (((char *)entity + i * 0x10) + 0x12C)) = NULL; } while (0);
      }
      i += 1;
    }
    while (i < 0x40);
    i = 0;
    *((s32 *) (((char *) entity) + 0xF78)) = 0;
    *((s32 *) (((char *) entity) + 0xF7C)) = 0;
    do
    {
      resetAudioSlot(i & 0xFF, slot & 0xFF);
      i += 1;
    }
    while (i < 0x10);
    minusOne = -1;
    i = 0xF;
    var_v0_3 = (void *) (0x3C + ((s32) entity));
    do
    {
      *((s32 *) (((char *) var_v0_3) + 0xF80)) = minusOne;
      i -= 1;
      var_v0_3 -= 4;
    }
    while (i >= 0);
    mapBase = ((__repair_field_4 *) entity)->value;
    mapPtr = (void *) (8 + ((s32) entity));
    pass = 0;
    do
    {
      mapCur = mapPtr;
      mapEnd = (void *) (0x80 + ((s32) mapCur));
      do
      {
        regIdx = *mapCur;
        if (regIdx != 0xFF)
        {
          regRec = (void *) ((regIdx * 8) + ((s32) mapBase));
          temp_a0_3 = *((u8 *) (((char *) regRec) + 4));
          if (temp_a0_3 != 0xFF)
          {
            *((s32 *) (((char *) ((temp_a0_3 * 4) + entity)) + 0xF80)) = (s32) ((((*((u16 *) (((char *) regRec) + 0))) << 0x10) | ((*((u8 *) (((char *) regRec) + 2))) << 8)) | (*((u8 *) (((char *) regRec) + 3))));
          }
        }
        mapCur += 1;
      }
      while (((s32) mapCur) < ((s32) mapEnd));
      mapBase = *((void **) (((char *) entity) + 0x88));
      pass += 1;
      mapPtr = (void *) (0x8C + ((s32) entity));
    }
    while (pass < 2);
    if (channelInit != NULL)
    {
      i = 0;
      var_v1_4 = slot & 0xFF;
      slotId = var_v1_4;
      do
      {
        chanRec = (u8 *) channelInit + i * 8;
        temp_a0_3 = *((u8 *) (((char *) chanRec) + 4));
        idx1 = temp_a0_3;
        temp_a1_2 = i & 0xFF;
        if (temp_a1_2 != 9)
        {
          temp_v1_2 = *((u8 *) (((char *) (idx1 + entity)) + 8));
          if (temp_v1_2 != 0xFF)
          {
            temp_p = (u8 *) ((s32) (temp_a1_2 * 4) + (s32) entity);
            temp_v1_3 = (void *) ((temp_v1_2 * 8) + ((__repair_field_4 *) entity)->value);
            *((s32 *) (temp_p + 0xF80)) = (s32) ((((*((u16 *) (((char *) temp_v1_3) + 0))) << 0x10) | ((*((u8 *) (((char *) temp_v1_3) + 2))) << 8)) | (*((u8 *) (((char *) temp_v1_3) + 3))));
          }
        }
        else
        {
          temp_v1_4 = *((u8 *) (((char *) ((s32) temp_a0_3 + (s32) entity)) + 0x8C));
          if (temp_v1_4 != 0xFF)
          {
            temp_a0_2 = *((void **) (((char *) entity) + 0x88)); temp_v1_5 = (temp_v1_4 * 8) + temp_a0_2;
            *((s32 *) (((char *) entity) + 0xFA4)) = (s32) ((((*((u16 *) (((char *) temp_v1_5) + 0))) << 0x10) | ((*((u8 *) (((char *) temp_v1_5) + 2))) << 8)) | (*((u8 *) (((char *) temp_v1_5) + 3))));
          }
        }
        temp_s0 = i & 0xFF;
        voiceStoreParam(7, temp_s0, slotId, *((u8 *) (((char *) chanRec) + 5)));
        {
          voiceStoreParam(0xA, temp_s0, slotId, *((u8 *) (((char *) chanRec) + 6)));
        }
        voiceStoreParam(0x5B, temp_s0, slotId, *((u8 *) (((char *) chanRec) + 7)));
        voiceStoreParam(0x5D, temp_s0, slotId, *((u8 *) (((char *) chanRec) + 8)));
        i += 1;
      }
      while (i < 0x10);
    }
    *((s16 *) (((char *) entity) + 0xFC6)) = 0;
    if ((options == NULL) || (!((*((s32 *) (((char *) options) + 0))) & 0x10)))
    {
      *((s8 *) (((char *) entity) + 0xFC0)) = 1;
    }
    slotCopy = slot;
    do
    {
      probeCount = 0;
      var_v1_4 = 0;
      oldId = sNextEntityId;
      sNextEntityId = (oldId + 1) & 0x7FFFFFFF;
      entityId = oldId;
      for (;;) {
          if ((*((&D_80296C65) + var_v1_4)) != 0)
          {
            probeCount += 1;
            goto block_70;
          }

          if ((*((s32 *) (((u8 *) (&sSoundEntityPool)) + var_v1_4))) == entityId)
          {
            entityId = -1;
          }
          else
          {
            probeCount += 1;
block_70:
            var_v1_4 += 0xFF8;

            if (probeCount < 8U)
            {
              continue;
            }
          }
          break;
      }
    }
    while (entityId == (-1));
    *((s32 *) (((u8 *) (&sSoundEntityPool)) + (slotCopy * 0xFF8))) = entityId;
    *((s8 *) (((char *) entity) + 0xFC1)) = 0;
    return entityId;
  }
  return -1;
}


