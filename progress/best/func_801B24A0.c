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

M2C_UNK unpackFixedTransform(void *, M2C_UNK *);           /* extern */
M2C_UNK setYawBasisFromTop();                            /* extern */
M2C_UNK cacheMatrixDirection();                            /* extern */
s32 func_801EA75C(s32, M2C_UNK);                    /* extern */
M2C_UNK emitPartEntryDl(void *, u16 *, s32, M2C_UNK); /* extern */
M2C_UNK matrixPushConcat(M2C_UNK *);                   /* extern */
M2C_UNK matrixPopN(M2C_UNK);                     /* extern */
extern M2C_UNK D_80274F30;
extern M2C_UNK sYawMatrix;

typedef struct {
    void *m0;
    void *m4;
    void *m8;
} Rec_func_801B24A0_arg1;
typedef struct {
    char pad0[0x2];
    u16 m2;
} Rec_func_801B24A0_temp_v1;
typedef struct {
    char pad0[0x4];
    u16 m4;
    char pad6[0x6];
    void *mC;
} Rec_func_801B24A0_arg0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_801B24A0_var_s3;
typedef struct {
    char pad0[0x2];
    u16 m2;
} Rec_func_801B24A0_var_s0;

s32 func_801B24A0(void *arg0, void *arg1, s32 arg2) {
    M2C_UNK sp10;
    M2C_UNK *var_a0;
    M2C_UNK var_a0_2;
    s32 temp_v0;
    s32 var_v0;
    u16 *var_s0;
    u32 temp_v1_2;
    u32 var_s5;
    u32 var_v1;
    void *temp_v1;
    void *var_s3;

    if (arg2 >= (s32) M2C_FIELD((((Rec_func_801B24A0_arg1 *) arg1)->m0), u16 *, 0)) {
        goto block_1;
    }
    temp_v0 = func_801EA75C(arg0 + 0x2C, 0xF);
    if (temp_v0 != -1) {
        temp_v1 = (((Rec_func_801B24A0_arg1 *) arg1)->m0);
        var_s5 = 0;
        if ((((Rec_func_801B24A0_temp_v1 *) temp_v1)->m2) != 0) {
            var_s3 = (((Rec_func_801B24A0_arg1 *) arg1)->m4);
loop_5:
            (((Rec_func_801B24A0_arg1 *) arg1)->m8) = var_s3;
            var_s0 = (((Rec_func_801B24A0_arg0 *) arg0)->mC);
            var_v1 = 0;
loop_6:
            if (*var_s0 != (((Rec_func_801B24A0_var_s3 *) var_s3)->m0)) {
                var_v1 += 1;
                var_s0 += 0x20;
                if (var_v1 < (u16) (((Rec_func_801B24A0_arg0 *) arg0)->m4)) {
                    goto loop_6;
                }
            }
            var_v0 = 0;
            if (var_v1 < (u16) (((Rec_func_801B24A0_arg0 *) arg0)->m4)) {
                unpackFixedTransform((((Rec_func_801B24A0_var_s3 *) var_s3)->m4) + ((arg2 * 0x44) + temp_v1), &sp10);
                temp_v1_2 = ((Rec_func_801B24A0_var_s0 *) var_s0)->m2;
                temp_v1_2 &= 3;
                if (temp_v1_2 != 2) {
                    if (temp_v1_2 < 3U) {
                        if (temp_v1_2 != 1) {
                            goto block_18;
                        }
                        matrixPushConcat(&sp10);
                        cacheMatrixDirection();
                        var_a0 = &D_80274F30;
                        goto block_17;
                    }
                    if (temp_v1_2 == 3) {
                        matrixPushConcat(&sp10);
                        setYawBasisFromTop();
                        matrixPushConcat(&sYawMatrix);
                        cacheMatrixDirection();
                        matrixPushConcat(&D_80274F30);
                        matrixPushConcat((((Rec_func_801B24A0_arg1 *) arg1)->m8) + 8);
                        emitPartEntryDl(arg0, var_s0, temp_v0, 1);
                        var_a0_2 = 4;
                    } else {
block_18:
                        matrixPushConcat(&sp10);
                        matrixPushConcat((((Rec_func_801B24A0_arg1 *) arg1)->m8) + 8);
                        emitPartEntryDl(arg0, var_s0, temp_v0, 1);
                        var_a0_2 = 2;
                    }
                } else {
                    matrixPushConcat(&sp10);
                    setYawBasisFromTop();
                    var_a0 = &sYawMatrix;
block_17:
                    matrixPushConcat(var_a0);
                    matrixPushConcat((((Rec_func_801B24A0_arg1 *) arg1)->m8) + 8);
                    emitPartEntryDl(arg0, var_s0, temp_v0, 1);
                    var_a0_2 = 3;
                }
                var_s3 += 0x74;
                matrixPopN(var_a0_2);
                var_s5 += 1;
                if (var_s5 >= (u16) M2C_FIELD((((Rec_func_801B24A0_arg1 *) arg1)->m0), u16 *, 2)) {
                    goto block_20;
                }
                goto loop_5;
            }
        } else {
block_20:
            var_v0 = 1;
        }
        return var_v0;
    }
block_1:
    return 0;
}
