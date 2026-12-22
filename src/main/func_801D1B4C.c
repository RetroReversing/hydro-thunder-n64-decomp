#include "decompdecomp_sync_5d60a63d892dff93fb76.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Slot i of an object keeps a float level at +0x24 + i*4 and a Q14 gain at +0xC + i*4. */
static inline void resetSlotGain(s32 obj, s32 slot)
{
  void *slotPtr;
  slotPtr = (slot * 4) + obj;
  M2C_FIELD(slotPtr, s32 *, 0x24) = 0;
  M2C_FIELD(slotPtr, s32 *, 0xC) = 0x3E0C;
  return;
}

static inline void setSlotGainFull(s32 obj, s32 slot)
{
  M2C_FIELD(((slot * 4) + obj), s32 *, 0xC) = 0x4000;
  return;
}

static inline void fadeSlotOut(s32 obj, s32 slot)
{
  void *slotPtr;
  f32 level;
  f32 nextLevel;
  slotPtr = (slot * 4) + obj;
  level = M2C_FIELD(slotPtr, f32 *, 0x24);
  nextLevel = level + ((level * 0.1479625f) + 0.01f);
  M2C_FIELD(slotPtr, f32 *, 0x24) = nextLevel;
  M2C_FIELD(slotPtr, s32 *, 0xC) = (s32) (16384.0f - (nextLevel * 11000.0f));
  return;
}

static inline void fadeSlotLinear(s32 obj, s32 slot)
{
  void *slotPtr;
  f32 nextLevel;
  f32 gain;
  slotPtr = (slot * 4) + obj;
  nextLevel = M2C_FIELD(slotPtr, f32 *, 0x24) + 0.05f;
  gain = 5384.0f - (nextLevel * 5384.0f);
  M2C_FIELD(slotPtr, f32 *, 0x24) = nextLevel;
  M2C_FIELD(slotPtr, s32 *, 0xC) = (s32) gain;
  return;
}

/* Steps one slot's level and gain from the object's phase code: phase selects the ramp or fade curve. */
void func_801D1B4C(s32 obj, u32 phase, s32 slot) {
    f32 level;
    f32 nextLevel;
    f32 gain;
    void *slotPtr;

    switch (phase) {
    case 0x0:
        M2C_FIELD(((slot * 4) + obj), s32 *, 0x24) = 0;
        /* fallthrough */
    case 0x1:
    case 0x2:
    case 0x3:
    case 0x4:
    case 0x5:
    case 0x6:
    case 0x7:
    case 0x8:
    case 0x9:
    case 0xA:
    case 0xB:
    case 0xC:
    case 0xD:
    case 0xE:
    case 0xF:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
        slotPtr = (slot * 4) + obj;
        level = M2C_FIELD(slotPtr, f32 *, 0x24);
        nextLevel = level + ((level * 0.1479625f) + 0.01f);
        gain = nextLevel * 17384.0f;
        M2C_FIELD(slotPtr, f32 *, 0x24) = nextLevel;
        M2C_FIELD(slotPtr, s32 *, 0xC) = (s32) gain;
    default:
        return;
    case 0x14: resetSlotGain(obj, slot);
      return;
    case 0x15: setSlotGainFull(obj, slot);
      return;
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1A:
    case 0x1B:
    case 0x1C:
    case 0x1D:
    case 0x1E:
    case 0x1F:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29: fadeSlotOut(obj, slot);
      return;
    case 0x2A:
        M2C_FIELD(((slot * 4) + obj), s32 *, 0x24) = 0;
        /* fallthrough */
    case 0x2B:
    case 0x2C:
    case 0x2D:
    case 0x2E:
    case 0x2F:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3A:
    case 0x3B:
    case 0x3C:
    case 0x3D: fadeSlotLinear(obj, slot);
      return;
    }
}

