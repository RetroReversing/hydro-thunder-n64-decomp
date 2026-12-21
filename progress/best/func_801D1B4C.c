/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

static inline void func_801D1B4C_case_0x14(s32 arg0, s32 arg2)
{
  void *temp_v0;
  temp_v0 = (arg2 * 4) + arg0;
  M2C_FIELD(temp_v0, s32 *, 0x24) = 0;
  M2C_FIELD(temp_v0, s32 *, 0xC) = 0x3E0C;
  return;
}

static inline void func_801D1B4C_case_0x15(s32 arg0, s32 arg2)
{
  M2C_FIELD(((arg2 * 4) + arg0), s32 *, 0xC) = 0x4000;
  return;
}

static inline void func_801D1B4C_case_0x29(s32 arg0, s32 arg2)
{
  void *temp_v0_2;
  f32 temp_ft0_2;
  f32 temp_ft0_3;
  temp_v0_2 = (arg2 * 4) + arg0;
  temp_ft0_2 = M2C_FIELD(temp_v0_2, f32 *, 0x24);
  temp_ft0_3 = temp_ft0_2 + ((temp_ft0_2 * 0.1479625f) + 0.01f);
  M2C_FIELD(temp_v0_2, f32 *, 0x24) = temp_ft0_3;
  M2C_FIELD(temp_v0_2, s32 *, 0xC) = (s32) (16384.0f - (temp_ft0_3 * 11000.0f));
  return;
}

static inline void func_801D1B4C_case_0x3D(s32 arg0, s32 arg2)
{
  void *var_v0;
  f32 var_ft0;
  f32 var_fv0;
  var_v0 = (arg2 * 4) + arg0;
  var_ft0 = M2C_FIELD(var_v0, f32 *, 0x24) + 0.05f;
  var_fv0 = 5384.0f - (var_ft0 * 5384.0f);
  M2C_FIELD(var_v0, f32 *, 0x24) = var_ft0;
  M2C_FIELD(var_v0, s32 *, 0xC) = (s32) var_fv0; return;
}

void func_801D1B4C(s32 arg0_in, u32 arg1, s32 arg2) {
  s32 arg0;
    s32 arg2_late;
    f32 temp_ft0;
    f32 var_ft0;
    f32 var_fv0;
    void *var_v0;
  arg0 = arg0_in;

    arg2_late = arg2;
    switch (arg1) {
    case 0x0:
        M2C_FIELD(((arg2 * 4) + arg0), s32 *, 0x24) = 0;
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
        var_v0 = (arg2 * 4) + arg0;
        temp_ft0 = M2C_FIELD(var_v0, f32 *, 0x24);
        var_ft0 = temp_ft0 + ((temp_ft0 * 0.1479625f) + 0.01f);
        var_fv0 = var_ft0 * 17384.0f; 
        M2C_FIELD(var_v0, f32 *, 0x24) = var_ft0;
        M2C_FIELD(var_v0, s32 *, 0xC) = (s32) var_fv0;
    default:
        return;
    case 0x14: func_801D1B4C_case_0x14(arg0, arg2);
      return;
    case 0x15: func_801D1B4C_case_0x15(arg0, arg2);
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
    case 0x29: func_801D1B4C_case_0x29(arg0, arg2);
      return;
    case 0x2A:
        M2C_FIELD(((arg2 * 4) + arg0), s32 *, 0x24) = 0;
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
    case 0x3D: func_801D1B4C_case_0x3D(arg0, arg2_late);
      return;
    }
}
