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

M2C_UNK func_801B24A0(s32, void *, s16);            /* extern */
M2C_UNK drawSpinningPartStep(void *, void *);              /* extern */
void *findLodByDistance(void *, s32 *);                 /* extern */
M2C_UNK func_801EA3B0(void *, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_801EA3F8(void *, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80230610(M2C_UNK *, s32, f32, M2C_UNK, f32); /* extern */
M2C_UNK initRotatedNode(M2C_UNK *, s32, M2C_UNK, f32, f32); /* extern */
M2C_UNK matrixPushConcat(M2C_UNK *);                   /* extern */
M2C_UNK matrixPopN(M2C_UNK);                     /* extern */
extern s32 D_80259CF0;
extern void *D_80278E90;
extern void *D_80278E94;
extern void *spinnerPart;
extern s32 spinStepNormal;
extern s32 spinStepSpecial;
extern s32 gSineIndex;

typedef struct {
    char pad0[0x10];
    void *m10;
} Rec_func_801CEF48_arg0;
typedef struct {
    char pad0[0x58];
    s16 m58;
    u16 m5A;
    void *m5C;
    char pad60[0xD4];
    s32 m134;
    char pad138[0x2C];
    s32 m164;
} Rec_func_801CEF48_temp_s3;
typedef struct {
    char pad0[0x8];
    s32 m8;
    s32 mC;
    char pad10[0x14];
    s16 m24;
    u16 m26;
    char pad28[0x14];
    void *m3C;
    void *m40;
    s32 m44;
} Rec_func_801CEF48_temp_s0;
typedef struct {
    char pad0[0x10];
    void *m10;
} Rec_func_801CEF48_D_80278E98;

void func_801CEF48(void *arg0) {
    M2C_UNK sp18;
    s32 sp88;
    s16 temp_v1;
    s32 temp_s4;
    s32 var_s2;
    s32 var_v0;
    u16 temp_v1_2;
    void *temp_s0;
    void *temp_s3;

    temp_s3 = (((Rec_func_801CEF48_arg0 *) arg0)->m10);
    temp_s0 = (((Rec_func_801CEF48_temp_s3 *) temp_s3)->m5C);
    var_s2 = 0;
    if ((((Rec_func_801CEF48_temp_s3 *) temp_s3)->m5A) != 0) {
        if (((((Rec_func_801CEF48_temp_s3 *) temp_s3)->m164) & 0x1000) && (gSineIndex & 4)) {
            D_80259CF0 = 1;
        }
        temp_v1 = (((Rec_func_801CEF48_temp_s3 *) temp_s3)->m58);
        temp_s4 = D_80259CF0;
        if (temp_v1 != 1) {
            if (temp_v1 < 2) {
                if (temp_v1 != 0) {

                } else {
                    temp_v1_2 = (((Rec_func_801CEF48_temp_s0 *) temp_s0)->m26);
                    if (temp_v1_2 != 2) {
                        if (temp_v1_2 == 0) {
                            func_801EA3B0(arg0, (((Rec_func_801CEF48_temp_s0 *) temp_s0)->m3C), 0xF, 1);
                        } else {
                            if ((((Rec_func_801CEF48_temp_s0 *) temp_s0)->mC) != 0) {
                                goto block_14;
                            }
                            func_801B24A0((((Rec_func_801CEF48_temp_s0 *) temp_s0)->m44), temp_s0 + 0x10, (((Rec_func_801CEF48_temp_s0 *) temp_s0)->m24));
                        }
                    } else {
block_14:
                        var_s2 = 1;
                        func_801EA3B0(arg0, (((Rec_func_801CEF48_temp_s0 *) temp_s0)->m40), 0xF, 1);
                    }
                    D_80259CF0 = 0;
                    drawSpinningPartStep(temp_s0, temp_s3);
                    if (var_s2 != 0) {
                        if ((((Rec_func_801CEF48_temp_s3 *) temp_s3)->m134) != 0) {
                            M2C_FIELD((((Rec_func_801CEF48_D_80278E98 *) spinnerPart)->m10), s32 *, 8) = (s32) spinStepSpecial;
                            var_v0 = (((Rec_func_801CEF48_temp_s0 *) temp_s0)->m8) - 0x6000;
                        } else {
                            M2C_FIELD((((Rec_func_801CEF48_D_80278E98 *) spinnerPart)->m10), s32 *, 8) = (s32) spinStepNormal;
                            var_v0 = (((Rec_func_801CEF48_temp_s0 *) temp_s0)->m8) - 0x18E3;
                        }
                        (((Rec_func_801CEF48_temp_s0 *) temp_s0)->m8) = var_v0;
                        D_80259CF0 = temp_s4;
                        func_80230610(&sp18, (((Rec_func_801CEF48_temp_s0 *) temp_s0)->mC), -2.911f, 0, -13.946f);
                        matrixPushConcat(&sp18);
                        func_801EA3B0(arg0, D_80278E90, 0xF, 1);
                        initRotatedNode(&sp18, (((Rec_func_801CEF48_temp_s0 *) temp_s0)->m8), 0, -3.062f, -2.008f);
                        matrixPushConcat(&sp18);
                        D_80259CF0 = 0;
                        func_801EA3B0(arg0, spinnerPart, 0xF, 1);
                        matrixPopN(2);
                        D_80259CF0 = temp_s4;
                        func_80230610(&sp18, (((Rec_func_801CEF48_temp_s0 *) temp_s0)->mC), 2.911f, 0, -13.946f);
                        matrixPushConcat(&sp18);
                        func_801EA3B0(arg0, D_80278E94, 0xF, 1);
                        initRotatedNode(&sp18, -(((Rec_func_801CEF48_temp_s0 *) temp_s0)->m8), 0, -3.062f, -2.008f);
                        matrixPushConcat(&sp18);
                        D_80259CF0 = 0;
                        func_801EA3B0(arg0, spinnerPart, 0xF, 1);
                        matrixPopN(2);
                    }
                }
            } else if (temp_v1 != 2) {

            } else {
                func_801EA3F8(arg0, (((Rec_func_801CEF48_temp_s0 *) temp_s0)->m3C), 0xF, 1);
            }
        } else {
            func_801EA3B0(arg0, findLodByDistance((((Rec_func_801CEF48_temp_s0 *) temp_s0)->m3C), &sp88), 0xF, 1);
            if (sp88 == 0) {
                drawSpinningPartStep(temp_s0, temp_s3);
            }
        }
        if ((((Rec_func_801CEF48_temp_s3 *) temp_s3)->m164) & 0x1000) {
            D_80259CF0 = 0;
        }
    }
}
