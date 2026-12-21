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

M2C_UNK func_80208328();                            /* extern */
M2C_UNK setScreenVisible(M2C_UNK);                     /* extern */
M2C_UNK func_8020B750(M2C_UNK, s32, s32, s32);      /* extern */
M2C_UNK func_8021027C(void *, s32);                 /* extern */
s32 osGetTime();                                    /* extern */
extern s32 D_8025F580;
extern s32 D_8025F588;
extern s32 D_802B56D0;
extern u32 D_802B56D4;
extern void *gSubDlCursor;
extern s32 D_802C8BA0;
extern s32 D_802C8BA4;
extern s32 gSubDlHead;
extern void *gGfxCursor;

typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8020C2E4_temp_v1;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8020C2E4_temp_a0;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_8020C2E4_temp_v1_2;

void func_8020C2E4(s32 arg0) {
    s32 temp_ret;
    u32 temp_v1_3;
    void *temp_a0;
    void *temp_v1;
    void *temp_v1_2;

    temp_v1 = gSubDlCursor;
    temp_a0 = gGfxCursor;
    gSubDlCursor = temp_v1 + 8;
    gGfxCursor = temp_a0 + 8;
    (((Rec_func_8020C2E4_temp_v1 *) temp_v1)->m0) = 0xDF000000;
    (((Rec_func_8020C2E4_temp_v1 *) temp_v1)->m4) = 0;
    (((Rec_func_8020C2E4_temp_a0 *) temp_a0)->m0) = 0xDE000000;
    (((Rec_func_8020C2E4_temp_a0 *) temp_a0)->m4) = (s32) gSubDlHead;
    do { func_8021027C(temp_a0, gSubDlHead); } while (0);
    temp_v1_2 = gGfxCursor;
    gGfxCursor = temp_v1_2 + 8;
    (((Rec_func_8020C2E4_temp_v1_2 *) temp_v1_2)->m0) = 0xE9000000;
    (((Rec_func_8020C2E4_temp_v1_2 *) temp_v1_2)->m4) = 0;
    gGfxCursor = temp_v1_2 + 0x10;
    (((Rec_func_8020C2E4_temp_v1_2 *) temp_v1_2)->m8) = 0xDF000000;
    (((Rec_func_8020C2E4_temp_v1_2 *) temp_v1_2)->mC) = 0;
    temp_ret = osGetTime();
    temp_v1_3 = (u32) (u64) temp_ret;
    D_802B56D0 = temp_ret;
    D_802B56D4 = temp_v1_3;
    D_8025F580 = temp_v1_3 - D_802C8BA4;
    func_8020B750(1, arg0, D_802C8BA0, D_802C8BA4);
    if (D_8025F588 == 4) {
        setScreenVisible(1);
    }
    D_8025F588 += 1;
    func_80208328();
}
