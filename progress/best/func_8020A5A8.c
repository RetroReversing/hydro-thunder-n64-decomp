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

extern M2C_UNK D_8025F520;
extern s32 D_8025F530;
extern s32 D_8025F59C;
extern s32 gScreenWidth;
extern s32 gScreenHeight;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_8020A5A8_temp_t6;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8020A5A8_temp_t6_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8020A5A8_temp_t6_3;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8020A5A8_temp_t6_4;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8020A5A8_temp_t6_5;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8020A5A8_temp_t6_6;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8020A5A8_temp_t6_7;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8020A5A8_temp_t6_8;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8020A5A8_var_t6;

void func_8020A5A8(void **arg0) {
    s32 temp_a0;
    void *temp_t6;
    void *temp_t6_2;
    void *temp_t6_3;
    void *temp_t6_4;
    void *temp_t6_5;
    void *temp_t6_6;
    void *temp_t6_7;
    void *temp_t6_8;
    void *var_t6;

    temp_t6 = *arg0;
    temp_t6_2 = temp_t6 + 8;
    temp_t6_3 = temp_t6_2 + 8;
    temp_t6_4 = temp_t6_3 + 8;
    temp_t6_5 = temp_t6_4 + 8;
    temp_t6_6 = temp_t6_5 + 8;
    temp_t6_7 = temp_t6_6 + 8;
    (((Rec_func_8020A5A8_temp_t6 *) temp_t6)->m0) = 0xE7000000;
    (((Rec_func_8020A5A8_temp_t6 *) temp_t6)->m4) = 0;
    (((Rec_func_8020A5A8_temp_t6 *) temp_t6)->m8) = 0xE200001C;
    (((Rec_func_8020A5A8_temp_t6_2 *) temp_t6_2)->m4) = 0;
    temp_t6_8 = temp_t6_7 + 8;
    (((Rec_func_8020A5A8_temp_t6_2 *) temp_t6_2)->m8) = 0xFE000000;
    temp_a0 = D_8025F530 - 0x80000000;
    (((Rec_func_8020A5A8_temp_t6_3 *) temp_t6_3)->m4) = temp_a0;
    (((Rec_func_8020A5A8_temp_t6_3 *) temp_t6_3)->m8) = 0xE2001D00;
    (((Rec_func_8020A5A8_temp_t6_4 *) temp_t6_4)->m4) = 0;
    (((Rec_func_8020A5A8_temp_t6_5 *) temp_t6_5)->m4) = 0x300000;
    (((Rec_func_8020A5A8_temp_t6_4 *) temp_t6_4)->m8) = 0xE3000A01;
    (((Rec_func_8020A5A8_temp_t6_5 *) temp_t6_5)->m8) = (s32) (((gScreenWidth - 1) & 0xFFF) | 0xFF100000);
    (((Rec_func_8020A5A8_temp_t6_6 *) temp_t6_6)->m4) = temp_a0;
    (((Rec_func_8020A5A8_temp_t6_6 *) temp_t6_6)->m8) = 0xF7000000;
    (((Rec_func_8020A5A8_temp_t6_7 *) temp_t6_7)->m4) = 0xFFFCFFFC;
    if (gScreenWidth == 0x140) {
        var_t6 = temp_t6_8 + 8;
        (((Rec_func_8020A5A8_temp_t6_8 *) temp_t6_8)->m4) = 0x30030;
        (((Rec_func_8020A5A8_temp_t6_7 *) temp_t6_7)->m8) = (s32) ((((gScreenHeight - 0xC) & 0x3FF) * 4) | 0xF6000000 | 0x4D0000);
    } else {
        var_t6 = temp_t6_8 + 8;
        (((Rec_func_8020A5A8_temp_t6_8 *) temp_t6_8)->m4) = 0;
        (((Rec_func_8020A5A8_temp_t6_7 *) temp_t6_7)->m8) = (s32) (((gScreenWidth & 0x3FF) << 0xE) | (((gScreenHeight & 0x3FF) * 4) | 0xF6000000));
    }
    (((Rec_func_8020A5A8_var_t6 *) var_t6)->m0) = (s32) (((gScreenWidth - 1) & 0xFFF) | 0xFF100000);
    (((Rec_func_8020A5A8_var_t6 *) var_t6)->m4) = (s32) (*(&D_8025F520 + (D_8025F59C * 4)) - 0x80000000);
    *arg0 = var_t6 + 8;
}
