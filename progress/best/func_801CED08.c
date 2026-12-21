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

void func_80232A44(void);
M2C_UNK func_801CF2D4(void *, void *);
M2C_UNK func_801CF5C0(void *, void *);
M2C_UNK func_801CF8D4(void *);
M2C_UNK func_801DDC24(M2C_UNK *, M2C_UNK *, M2C_UNK *, s32, f32, s32);
M2C_UNK localToWorldPoint(M2C_UNK *, M2C_UNK *, s32);
M2C_UNK func_80213C70(f32 *, M2C_UNK, M2C_UNK);
M2C_UNK rotateVec2ByAngle(f32 *, s32);
M2C_UNK setVec3(M2C_UNK *, f32, f32, f32);
f32 randomFloat01();

void func_801CED08(void *arg0) {
    s32 unset_v0;
    f32 sp18[2];
    f32 sp20[4];
    f32 sp30[4];
    f32 sp40[4];
    f32 sp50[4];
    f32 temp_fv0;
    f32 var_a2;
    f32 var_a3;
    s32 temp_v0;
    s32 temp_s0;
    s32 temp_v1;
    void *temp_s3;
    void *temp_s4;

    temp_s3 = M2C_FIELD(arg0, M2C_UNK **, 0x10);
    temp_s4 = M2C_FIELD(temp_s3, M2C_UNK **, 0x5C);
    if ((u16) M2C_FIELD(temp_s3, u16 *, 0x5A) >= 2U) {
        temp_v0 = M2C_FIELD(temp_s3, s16 *, 0x58);
        if ((temp_v0 >= 0) && (temp_v0 < 2)) {
            func_801CF2D4(temp_s4, temp_s3);
            temp_s0 = M2C_FIELD(temp_s4, s32 *, 0x38);
            func_801CF5C0(temp_s4, temp_s3);
            if ((M2C_FIELD(temp_s3, u16 *, 0x5A) == 3) && !(M2C_FIELD(temp_s3, s32 *, 0) & 4) && (M2C_FIELD(temp_s4, s8 *, 0x2B) != 0)) {
                func_801CF8D4(temp_s3);
                if (M2C_FIELD(temp_s3, s16 *, 0x58) == 0) {
                    temp_v1 = M2C_FIELD(temp_s4, s32 *, 0x38);
                    if (temp_v1 != temp_s0) {
                        if (temp_v1 != 1) {
                            if (temp_v1 != 0) {
                                if (temp_v1 != 2) {

                                } else {
                                    var_a2 = 3.5f;
                                    var_a3 = -7.721f;
                                    setVec3(&sp20, 0.0f, var_a2, var_a3);
                                }
                            } else {
                                var_a2 = 3.75f;
                                var_a3 = -5.247f;
                                setVec3(&sp20, 0.0f, var_a2, var_a3);
                            }
                        } else {
                            var_a2 = 3.65f;
                            var_a3 = -6.477f;
                            setVec3(&sp20, 0.0f, var_a2, var_a3);
                        }
                        func_80213C70(sp18, 0x3F800000, 0);
                        func_80232A44();
                        rotateVec2ByAngle(sp18, ((unset_v0 << 0xA) & 0x7FFF) + 0x4000);
                        temp_fv0 = randomFloat01();
                        setVec3(&sp50, sp18[0], (temp_fv0 * 1.5f) + 1.5f, sp18[1]);
                        setVec3(&sp40, temp_fv0 - 0.5f, 0.5f, 0.5f - temp_fv0);
                        localToWorldPoint(&sp30, &sp20, M2C_FIELD(temp_s3, s32 *, 0x50) + 0x24);
                        func_801DDC24(&sp30, &sp50, &sp40, M2C_FIELD(temp_s3, s32 *, 0x180) + 0x88, (M2C_FIELD(temp_s4, f32 *, 0x2C) * temp_fv0 * 0.25f) + 0.75f, 5);
                    }
                }
            }
        }
    }
}
