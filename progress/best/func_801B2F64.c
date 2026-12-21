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

void *allocObject(M2C_UNK);                       /* extern */
M2C_UNK vec2Normalize(void *);                      /* extern */
M2C_UNK vec3Sub(void *, void *, M2C_UNK *);   /* extern */
extern void *D_80275028;
extern M2C_UNK updateVehicleSparks;
extern M2C_UNK updateWaypointProgress;
extern M2C_UNK drawRotatedPart;

s32 func_801B2F64(void *arg0) {
    M2C_UNK *temp_a2;
    M2C_UNK *var_s1;
    f32 temp_fv0;
    s32 var_s6;
    s32 var_s7;
    u32 var_fp;
    void *temp_a0;
    void *temp_a1;
    void *temp_s1;
    void *temp_v0;
    void *var_s2;
    void *var_s3;
    void *var_s5;

    temp_v0 = allocObject(0xF8);
    var_fp = 0;
    if (temp_v0 == NULL) {
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 1);
        return 0;
    }
    var_s7 = 0x74;
    var_s3 = temp_v0;
    var_s2 = temp_v0;
    var_s6 = 0x20;
    var_s5 = temp_v0;
    var_s1 = "Dk\0\0\xc3>\0\0E\xe6\xc8\0Dm\x80\0\xc3C\0\0E\xec\x18\0Dm\x80\0\xc3W\0\0E\xf3\xc0\0Dc\x80\0\xc3\\\0\0E\xfa\xa0\0D\\\0\0\xc3/\0\0E\xffx\0D^\x80\0\xc34\0\0F\x02P\0Dנ\0\xc3@\0\0E\xdf \0DҠ\0\xc3E\0\0E\xdb8\0D\xdd\xe0\0\xc3*\0\0E\xe9\x98\0D\xd8\xe0\0\xc3/\0\0E\xe4\xe8\0D\xe4 \0\xc34\0\0E\xf3 \0D\xdf \0\xc39\0\0E\xec\x98\0Dܠ\0\xc3K\0\0E\xfa\0\0D\xdc\0\0\xc3P\0\0E\xf5P";
    D_80275028 = temp_v0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = temp_v0;
    M2C_FIELD(arg0, M2C_UNK **, 0xA8) = &updateVehicleSparks;
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 2);
    M2C_FIELD(temp_v0, s32 *, 0) = 0;
    do {
        temp_a2 = var_s1;
        M2C_FIELD(var_s5, M2C_UNK **, 4) = var_s1;
        temp_s1 = var_s1 + 0xC;
        temp_a1 = temp_s1;
        var_s1 = temp_s1 + 0xC;
        vec3Sub(temp_v0 + var_s6, temp_a1, temp_a2);
        temp_a0 = temp_v0 + var_s7;
        var_s7 += 8;
        var_s6 += 0xC;
        var_s5 += 4;
        M2C_FIELD(var_s2, f32 *, 0x74) = (f32) -M2C_FIELD(var_s3, f32 *, 0x28);
        temp_fv0 = M2C_FIELD(var_s3, f32 *, 0x20);
        var_fp += 1;
        var_s3 += 0xC;
        M2C_FIELD(var_s2, f32 *, 0x78) = temp_fv0;
        vec2Normalize(temp_a0);
        var_s2 += 8;
    } while (var_fp < 7U);
    M2C_FIELD(temp_v0, s32 *, 0xB0) = 4;
    M2C_FIELD(temp_v0, M2C_UNK **, 0xF0) = &updateWaypointProgress;
    M2C_FIELD(temp_v0, s32 *, 0xAC) = 0;
    M2C_FIELD(temp_v0, M2C_UNK **, 0xE8) = temp_v0;
    M2C_FIELD(temp_v0, s32 *, 0xD4) = 0;
    M2C_FIELD(temp_v0, s32 *, 0xDC) = 0;
    M2C_FIELD(temp_v0, s32 *, 0xE0) = 0;
    M2C_FIELD(temp_v0, M2C_UNK **, 0xF4) = &drawRotatedPart;
    M2C_FIELD(temp_v0, s32 *, 0xE4) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(temp_v0, f32 *, 0xCC) = 1.0f;
    M2C_FIELD(temp_v0, f32 *, 0xD0) = 1.0f;
    return 0;
}
