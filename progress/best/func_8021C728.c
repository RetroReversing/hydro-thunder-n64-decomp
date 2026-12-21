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

void func_8021C708(void); /* matched callee */
extern s32 D_802B0858;
extern s32 D_802B43A8;
extern void *gSubDlCursor;
extern s32 D_802C1858;

typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8021C728_temp_a1;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_8021C728_temp_a1_2;

void func_8021C728(s32 arg0) {
    s32 temp_a0;
    s32 temp_a3;
    s32 temp_t0;
    s32 temp_v0;
    s32 var_t1;
    s32 var_t2;
    s32 var_t3;
    s32 var_t4;
    u8 temp_a2;
    void *temp_a1;
    void *temp_a1_2;

    if (D_802B0858 != 0) {
        var_t1 = 0;
        if (D_802B0858 >= arg0) {
            temp_a1 = gSubDlCursor;
            gSubDlCursor = temp_a1 + 8;
            (((Rec_func_8021C728_temp_a1 *) temp_a1)->m0) = (s32) (((D_802B0858 & 0xFF) << 0xC) | (((D_802B0858 & 0x7F) * 2) | 0x01000000));
            (((Rec_func_8021C728_temp_a1 *) temp_a1)->m4) = (s32) (D_802B43A8 + (D_802C1858 * 0x10));
            if (D_802B0858 > 0) {
                var_t4 = 6;
                var_t3 = 4;
                var_t2 = 2;
                do {
                    temp_a3 = var_t4 & 0xFF;
                    var_t4 += 8;
                    temp_a0 = var_t3 & 0xFF;
                    var_t3 += 8;
                    temp_a1_2 = gSubDlCursor;
                    temp_t0 = var_t2 & 0xFF;
                    var_t2 += 8;
                    gSubDlCursor = temp_a1_2 + 8;
                    (((Rec_func_8021C728_temp_a1_2 *) temp_a1_2)->m0) = 0xFA000000;
                    temp_a2 = M2C_FIELD((((D_802C1858 + var_t1) * 0x10) + D_802B43A8), u8 *, 0xF);
                    temp_v0 = var_t1 * 2;
                    var_t1 += 4;
                    gSubDlCursor = temp_a1_2 + 0x10;
                    (((Rec_func_8021C728_temp_a1_2 *) temp_a1_2)->m8) = (s32) (((temp_v0 & 0xFF) << 0x10) | (temp_t0 << 8) | temp_a0 | 0x06000000);
                    (((Rec_func_8021C728_temp_a1_2 *) temp_a1_2)->mC) = (s32) ((temp_a0 << 0x10) | (temp_a3 << 8) | temp_t0);
                    (((Rec_func_8021C728_temp_a1_2 *) temp_a1_2)->m4) = (s32) (temp_a2 | ~0xFF);
                } while (var_t1 < D_802B0858);
            }
            func_8021C708();
        }
    }
}
