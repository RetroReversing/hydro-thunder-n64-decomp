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

s32 func_801DA230(void); /* matched callee */
s32 func_801E1FD0(s32, s32); /* matched callee */
void setTimeLimit(s32); /* matched callee */
s32 func_80201990(void); /* matched callee */
s32 func_802074B0(void); /* matched callee */
s32 func_8022FBF0(void); /* matched callee */
M2C_UNK flushCallbackRecords();                            /* extern */
M2C_UNK func_80207510(M2C_UNK);                     /* extern */
M2C_UNK func_8022FCD4();                            /* extern */
extern s32 (*D_80257F10)();
extern s32 D_80257F14;
extern M2C_UNK D_80257F18;
extern s32 D_8027B2D0;
extern s32 D_8027B2D4;
extern s32 D_8027B2D8;
extern s32 D_8027B2DC;

s32 func_801E2100(s32 arg0, s32 arg1, s32 arg2, s32 arg4, s32 arg5) {
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    var_s2 = 0;
    var_s0 = 0;
    if (D_80257F10 != NULL) {
        goto block_2;
    }
    if (D_80257F14 == 0) {
        goto block_5;
    }
block_2:
    var_v0 = 0 * 2;
loop_3:
    temp_v0 = var_v0 + var_s0;
    var_s0 += 1;
    temp_a1 = var_s0 * 0xC;
    *(&D_80257F18 + temp_v0) = 0;
    if (*(&D_80257F10 + temp_a1) != 0) {
        var_v0 = var_s0 * 2;
        goto loop_3;
    }
    var_v0 = var_s0 * 2;
    if (*(&D_80257F14 + temp_a1) != 0) {
        goto loop_3;
    }
block_5:
    D_8027B2D0 = 0;
    D_8027B2D4 = arg2;
    D_8027B2D8 = arg4;
    D_8027B2DC = arg5;
    setTimeLimit(arg5);
    if (func_802074B0() != 0) {
        goto block_7;
    }
    return 0;
block_7:
    if (func_801E1FD0(arg0, arg1) != 0) {
        goto block_9;
    }
    var_s2 = 1;
    goto block_24;
block_9:
    func_801DA230();
    if (func_8022FBF0() != 0) {
        goto block_12;
    }
    var_s2 = 1;
    goto block_24;
block_12:
    if (func_80201990() != 0) {
        goto block_16;
    }
    var_s2 = 1;
    func_8022FCD4();
    goto block_24;
block_15:
    var_s2 = 1;
    flushCallbackRecords();
    goto block_24;
block_16:
    D_8027B2D0 = 1;
    var_s0_2 = 0;
    if (D_80257F10 != NULL) {
        goto block_19;
    }
    var_v0_2 = 0 * 2;
    if (D_80257F14 == 0) {
        goto block_24;
    }
block_18:
    if ((&D_80257F10)[var_v0_2 + var_s0_2] == NULL) {
        goto block_22;
    }
block_19:
    var_v0_3 = var_s0_2 * 2;
block_20:
    temp_v0_2 = var_v0_3 + var_s0_2;
    if ((&D_80257F10)[temp_v0_2]() == 0) {
        goto block_15;
    }
    *(&D_80257F18 + temp_v0_2) = 1;
block_22:
    var_s0_2 += 1;
    temp_v1 = var_s0_2 * 0xC;
    var_v0_3 = var_s0_2 * 2;
    if (*(&D_80257F10 + temp_v1) != 0) {
        goto block_20;
    }
    var_v0_2 = var_s0_2 * 2;
    if (*(&D_80257F14 + temp_v1) != 0) {
        goto block_18;
    }
block_24:
    func_80207510(0x3E800000);
    return var_s2 ^ 1;
}
