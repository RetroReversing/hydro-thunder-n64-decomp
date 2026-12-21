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

s32 initNamedModelHandle(s8 *, void *);
s32 func_801EF820(s32, s8 *);
s32 loadNamedModel(s8 *);
M2C_UNK setRotationFromSine(void *, s32);
s32 getVec3Yaw(void *);
void *allocObject(M2C_UNK);
M2C_UNK vec3ScaleInPlace(void *, f32);
M2C_UNK normalizeVec3OrAxisX(void *);
f32 sampleSurfaceHeight(M2C_UNK, s32, s32);
f32 randomFloat01();
extern M2C_UNK D_80268844;
extern M2C_UNK D_80268854;
extern M2C_UNK D_80275300;
extern M2C_UNK D_80275304;
extern M2C_UNK D_80275308;
extern M2C_UNK D_8027530C;
extern M2C_UNK D_80275310;
extern M2C_UNK updateSparkParticle;
extern M2C_UNK func_801B7384;

s32 func_801B6710(void *arg0, s32 arg1) {
    s8 sp10[0x10];
    f32 temp_fv0;
    f32 temp_fv0_2;
    s32 temp_s0;
    s32 temp_v0_2;
    s32 temp_v0_4;
    u16 temp_v0_3;
    u16 temp_v1;
    u32 var_v0;
    u32 var_v0_inner;
    void *temp_s0_2;
    void *temp_s1;
    void *temp_v0;

    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        temp_v0 = allocObject(0x40);
        if (temp_v0 != NULL) {
            if (func_801EF820(M2C_FIELD(arg0, s32 *, 0xC), sp10) != 0) {
                sp10[0xA] = 0x30;
                M2C_FIELD(temp_v0, s32 *, 0x2C) = loadNamedModel(sp10);
                sp10[0xA] = 0x31;
                temp_v0_2 = loadNamedModel(sp10);
                M2C_FIELD(temp_v0, s32 *, 0x30) = temp_v0_2;
                if (M2C_FIELD(temp_v0, s32 *, 0x2C) != 0) {
                    if (temp_v0_2 != 0) {
                        sp10[0] = 0x41;
                        var_v0 = arg1 + 1;
                        if (initNamedModelHandle(sp10, temp_v0 + 0x18) != 0) {
                            M2C_FIELD(temp_v0, u32 *, 0x28) = var_v0;
                            temp_v1 = *M2C_FIELD(temp_v0, u16 **, 0x18);
                            while (var_v0 >= temp_v1) {
                                var_v0_inner = (M2C_FIELD(temp_v0, u32 *, 0x28) + 1) - temp_v1;
                                M2C_FIELD(temp_v0, u32 *, 0x28) = var_v0_inner;
                                temp_v1 = *M2C_FIELD(temp_v0, u16 **, 0x18);
                            }
                            temp_v0_3 = M2C_FIELD(arg0, u16 *, 0xA);
                            switch (temp_v0_3) {
                            case 25:
                                M2C_FIELD(temp_v0, M2C_UNK **, 0) = &D_80275300;
                                break;
                            case 26:
                                M2C_FIELD(temp_v0, M2C_UNK **, 0) = &D_80275304;
                                break;
                            case 27:
                                M2C_FIELD(temp_v0, M2C_UNK **, 0) = &D_80275308;
                                break;
                            case 28:
                                M2C_FIELD(temp_v0, M2C_UNK **, 0) = &D_8027530C;
                                break;
                            case 29:
                                M2C_FIELD(temp_v0, M2C_UNK **, 0) = &D_80275310;
                                break;
                            }
                            temp_s0 = (arg1 & 3) * 4;
                            M2C_FIELD(temp_v0, f32 *, 0xC) = M2C_FIELD(arg0, f32 *, 0x48);
                            M2C_FIELD(temp_v0, f32 *, 0x10) = *(f32 *)((M2C_UNK *)((s8 *)&D_80268844 + temp_s0));
                            temp_s1 = temp_v0 + 0xC;
                            M2C_FIELD(temp_v0, f32 *, 0x14) = M2C_FIELD(arg0, f32 *, 0x50);
                            normalizeVec3OrAxisX(temp_s1);
                            temp_fv0 = (randomFloat01() * 3.5f) + 8.5f;
                            M2C_FIELD(temp_v0, f32 *, 8) = temp_fv0;
                            vec3ScaleInPlace(temp_s1, temp_fv0);
                            temp_s0_2 = arg0 + 0x24;
                            M2C_FIELD(temp_v0, s32 *, 4) = 0;
                            M2C_FIELD(temp_v0, f32 *, 0x34) = 1.0f;
                            M2C_FIELD(temp_v0, s32 *, 0x3C) = (s32) *((M2C_UNK *)((s8 *)&D_80268854 + temp_s0));
                            temp_v0_4 = getVec3Yaw(temp_s0_2);
                            M2C_FIELD(temp_v0, s32 *, 0x38) = temp_v0_4;
                            setRotationFromSine(temp_s0_2, temp_v0_4);
                            temp_fv0_2 = sampleSurfaceHeight(0, M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(arg0, s32 *, 0x2C));
                            M2C_FIELD(arg0, M2C_UNK **, 0xA8) = &updateSparkParticle;
                            M2C_FIELD(arg0, f32 *, 0x28) = temp_fv0_2;
                            M2C_FIELD(arg0, M2C_UNK **, 0x10) = temp_v0;
                            M2C_FIELD(arg0, M2C_UNK **, 0xAC) = &func_801B7384;
                        }
                    }
                }
            }
        }
    }
    return 0;
}
