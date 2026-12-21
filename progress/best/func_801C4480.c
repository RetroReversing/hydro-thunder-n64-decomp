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

s32 isSoundTagActive(M2C_UNK);                         /* extern */
M2C_UNK spawnSoundEffect(s32, M2C_UNK, f32, f32, f32, s32); /* extern */
M2C_UNK func_8020C7D4(s32, M2C_UNK, u16);           /* extern */
extern s32 D_802B61E8;

void func_801C4480(void *arg0, void *arg1, f32 arg2) {
    M2C_UNK var_s0;
    f32 var_fv0;
    s32 var_s2;
    u16 var_a2;
    void *temp_a1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;

    var_s2 = 0;
    if (!(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x30), s32 *, 0x58) & 0x200)) {
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x34);
        if (temp_v0 != NULL) {
            var_s2 = M2C_FIELD(temp_v0, s32 *, 0) & 2;
        }
        if (var_s2 == 0) {
            temp_v0_2 = M2C_FIELD(arg1, M2C_UNK **, 0x34);
            if (temp_v0_2 != NULL) {
                var_s2 = M2C_FIELD(temp_v0_2, s32 *, 0) & 2;
            }
        }
        var_s0 = 0x1D;
        if (!(arg2 >= 0.66f)) {
            if (arg2 >= 0.33f) {
                var_s0 = 0x1C;
            } else {
                var_s0 = 0x1B;
                if (arg2 == -1.0f) {
                    var_s0 = 0x2F;
                }
            }
        }
        if (isSoundTagActive(var_s0) == 0) {
            temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x34);
            if ((temp_v1 != NULL) && (M2C_FIELD(temp_v1, s32 *, 0) & 1)) {
                var_a2 = M2C_FIELD(temp_v1, u16 *, 4);
                
                func_8020C7D4((s32) (((arg2 * (f32) D_802B61E8) / 10.0f) * 300.0f), 0xA, var_a2);
            } else {
                temp_a1 = M2C_FIELD(arg1, M2C_UNK **, 0x34);
                if ((temp_a1 != NULL) && (M2C_FIELD(temp_a1, s32 *, 0) & 1)) {
                    var_fv0 = ((arg2 * (f32) D_802B61E8) / 10.0f) * 300.0f;
                    var_a2 = M2C_FIELD(temp_a1, u16 *, 4);
                    func_8020C7D4((s32) var_fv0, 0xA, var_a2);
                }
            }
            if (var_s2 != 0) {
                spawnSoundEffect(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), s32 *, 8) + 0x24, var_s0, 1.0f, 200.0f, 0.5f, 3);
                return;
            }
            spawnSoundEffect(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), s32 *, 8) + 0x24, var_s0, 1.0f, 200.0f, 0.0f, 3);
        }
    }
}
