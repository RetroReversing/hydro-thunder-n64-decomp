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
M2C_UNK drawTwinPropellers(void *, void *);              /* extern */
s32 findLodByDistance(s32, s32 *);                      /* extern */
M2C_UNK func_801EA3B0(void *, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_801EA3F8(void *, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80230610(M2C_UNK *, s32, M2C_UNK, M2C_UNK, f32); /* extern */
M2C_UNK matrixPushConcat(M2C_UNK *);                   /* extern */
M2C_UNK matrixPop();                            /* extern */
extern s32 D_80259CF0;
extern s32 D_80279B50;
extern s32 gSineIndex;

void func_801D5A74(void *arg0) {
    u8 sp18[0x70];
    s32 sp88;
    s16 temp_v1;
    s32 var_s3;
    u16 temp_v1_2;
    void *temp_s0;
    void *temp_s2;

    temp_s2 = M2C_FIELD(arg0, M2C_UNK **, 0x10);
    temp_s0 = M2C_FIELD(temp_s2, M2C_UNK **, 0x5C);
    var_s3 = 0;
    if (M2C_FIELD(temp_s2, u16 *, 0x5A) != 0) {
        if ((M2C_FIELD(temp_s2, s32 *, 0x164) & 0x1000) && (gSineIndex & 4)) {
            D_80259CF0 = 1;
        }
        temp_v1 = M2C_FIELD(temp_s2, s16 *, 0x58);
        if (temp_v1 != 1) {
            if (temp_v1 >= 2) {
                if (temp_v1 != 2) {

                } else {
                    func_801EA3F8(arg0, M2C_FIELD(temp_s0, s32 *, 0x30), 0xF, 1);
                }
            } else if (temp_v1 != 0) {

            } else {
                temp_v1_2 = M2C_FIELD(temp_s0, u16 *, 8);
                if (temp_v1_2 != 1) {
                    if ((s32) temp_v1_2 >= 2) {
                        if (temp_v1_2 != 2) {
                            if (temp_v1_2 != 3) {

                            } else {
                                if (M2C_FIELD(temp_s0, s32 *, 0x20) != 0) {
                                    goto block_23;
                                }
                                goto block_24;
                            }
                        } else {
block_23:
                            var_s3 = 1;
                            func_801EA3B0(arg0, M2C_FIELD(temp_s0, s32 *, 0x34), 0xF, 1);
                        }
                    } else if (temp_v1_2 != 0) {

                    } else {
                        func_801EA3B0(arg0, M2C_FIELD(temp_s0, s32 *, 0x30), 0xF, 1);
                    }
                } else {
block_24:
                    func_801B24A0(M2C_FIELD(temp_s0, s32 *, 0x38), temp_s0 + 0xC, M2C_FIELD(temp_s0, s16 *, 0xA));
                }
                if (var_s3 != 0) {
                    func_80230610(sp18, M2C_FIELD(temp_s0, s32 *, 0x20), 0, 0, -12.108f);
                    matrixPushConcat(sp18);
                    func_801EA3B0(arg0, D_80279B50, 0xF, 1);
                    matrixPop();
                }
                goto block_29;
            }
        } else {
            func_801EA3B0(arg0, findLodByDistance(M2C_FIELD(temp_s0, s32 *, 0x30), &sp88), 0xF, 1);
            if (sp88 == 0) {
block_29:
                drawTwinPropellers(temp_s0, temp_s2);
            }
        }
        if (M2C_FIELD(temp_s2, s32 *, 0x164) & 0x1000) {
            D_80259CF0 = 0;
        }
    }
}
