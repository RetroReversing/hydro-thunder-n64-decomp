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

M2C_UNK drawFrontLights(void *, void *);              /* extern */
M2C_UNK func_801D14A0(void *, void *);              /* extern */
M2C_UNK func_801D19D0(void *, void *);              /* extern */
s32 findLodByDistance(s32, s32 *);                      /* extern */
M2C_UNK func_801EA3B0(void *, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_801EA3F8(void *, s32, M2C_UNK, M2C_UNK); /* extern */
extern s32 D_80259CF0;
extern s32 gSineIndex;

void func_801D0A74(void *arg0) {
    s32 sp10;
    s16 temp_v1;
    s32 var_a1;
    s32 var_s2;
    s32 var_s3;
    u16 temp_v1_2;
    void *temp_s0;
    void *temp_s1;

    temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x10);
    temp_s0 = M2C_FIELD(temp_s1, M2C_UNK **, 0x5C);
    if (M2C_FIELD(temp_s1, u16 *, 0x5A) != 0) {
        if ((M2C_FIELD(temp_s1, s32 *, 0x164) & 0x1000) && (gSineIndex & 4)) {
            D_80259CF0 = 1;
        }
        temp_v1 = M2C_FIELD(temp_s1, s16 *, 0x58);
        if (temp_v1 != 1) {
            if (temp_v1 < 2) {
                if (temp_v1 != 0) {

                } else {
                    temp_v1_2 = M2C_FIELD(temp_s0, u16 *, 8);
                    var_s2 = 0;
                    if (temp_v1_2 == 2) {
                        var_a1 = M2C_FIELD(temp_s0, s32 *, 0x9C);
                        var_s3 = 1;
                    } else {
                        var_s2 = 1;
                        if (temp_v1_2 == 0) {
                            var_s2 = 0;
                            var_a1 = M2C_FIELD(temp_s0, s32 *, 0x98);
                            var_s3 = 0;
                        } else {
                            var_a1 = M2C_FIELD(temp_s0, s32 *, 0xA0);
                            var_s3 = 1;
                        }
                    }
                    func_801EA3B0(arg0, var_a1, 0xF, 1);
                    func_801D19D0(temp_s0, temp_s1);
                    if ((u16) M2C_FIELD(temp_s1, u16 *, 0x5A) >= 2U) {
                        if (var_s2 != 0) {
                            drawFrontLights(temp_s0, temp_s1);
                        }
                        if (var_s3 != 0) {
                            func_801D14A0(temp_s0, temp_s1);
                        }
                    }
                }
            } else if (temp_v1 != 2) {

            } else {
                func_801EA3F8(arg0, M2C_FIELD(temp_s0, s32 *, 0x98), 0xF, 1);
            }
        } else {
            func_801EA3B0(arg0, findLodByDistance(M2C_FIELD(temp_s0, s32 *, 0x98), &sp10), 0xF, 1);
            if (sp10 == 0) {
                func_801D19D0(temp_s0, temp_s1);
            }
        }
        if (M2C_FIELD(temp_s1, s32 *, 0x164) & 0x1000) {
            D_80259CF0 = 0;
        }
    }
}
