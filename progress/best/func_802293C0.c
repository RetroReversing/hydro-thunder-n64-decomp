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

M2C_UNK startSoundEffect(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_801BF4D4(M2C_UNK, M2C_UNK);            /* extern */
extern s32 gMenuResult;
extern u32 gHudEvent;
extern s32 D_80288F78;
extern s32 D_80288FB8;
extern s32 D_80288FBC;
extern void *D_80288FE8;
extern M2C_UNK D_80288FF0;
extern M2C_UNK D_80288FF6;
extern void *D_80289364;
extern M2C_UNK D_80289368;
extern M2C_UNK D_8028936C;
extern M2C_UNK D_8028936E;

void func_802293C0(s32 arg0) {
    s32 var_a2;
    s32 var_v1;
    u32 var_a1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    if (D_80288F78 != 0) {
        var_a1 = 0;
        if ((u32) gHudEvent >= 2U) {
            var_v1 = 0;
            if ((u32) gHudEvent < 4U) {
                M2C_FIELD(D_80289364, s8 *, 1) = 0;
loop_12:
                if (*((M2C_UNK *)((s8 *)&D_8028936C + var_v1)) == arg0) {
                    temp_v0 = var_v1 + &D_80289368;
                    D_80289364 = temp_v0;
                    M2C_FIELD(temp_v0, s8 *, 1) = 1;
                    M2C_FIELD(D_80289364, s8 *, 3) = 0;
                    startSoundEffect(0x168, 0xFF, 0x7F, 0xE, 0x68);
                    func_801BF4D4(0x172, 0x3F0CCCCD);
                    D_80288FB8 = 1;
                    D_80288FBC = M2C_FIELD(D_80289364, s32 *, 0x24);
                    func_801BF4D4(0x40000164, 0x3F400000);
                } else {
                    var_a1 += 1;
                    if (*((M2C_UNK *)((s8 *)&D_8028936E + var_v1)) != arg0) {
                        var_v1 += 0x48;
                        if (var_a1 < 0xDU) {
                            goto loop_12;
                        }
                    } else {
                        temp_v0_2 = var_v1 + &D_80289368;
                        D_80289364 = temp_v0_2;
                        M2C_FIELD(temp_v0_2, s8 *, 1) = 1;
                        M2C_FIELD(D_80289364, s8 *, 3) = 1;
                        startSoundEffect(0x168, 0xFF, 0x7F, 0xE, 0x68);
                        func_801BF4D4(0x172, 0x3F0CCCCD);
                        D_80288FB8 = 1;
                        D_80288FBC = M2C_FIELD(D_80289364, s32 *, 0x28);
                    }
                }
                if (gMenuResult >= 2) {
                    D_80288FBC = 0;
                }
            }
        } else {
            var_a2 = 0;
            M2C_FIELD(D_80288FE8, s8 *, 1) = 0;
loop_5:
            var_a1 += 1;
            if (*((M2C_UNK *)((s8 *)&D_80288FF6 + var_a2)) != arg0) {
                var_a2 += 0x44;
                if (var_a1 >= 0xDU) {
                    return;
                }
                goto loop_5;
            }
            temp_v0_3 = var_a2 + &D_80288FF0;
            D_80288FE8 = temp_v0_3;
            M2C_FIELD(temp_v0_3, s8 *, 1) = 1;
            M2C_FIELD(D_80288FE8, s8 *, 4) = 0;
            startSoundEffect(0x168, 0xFF, 0x7F, 0xE, 0x68);
            func_801BF4D4(0x172, 0x3F0CCCCD);
            D_80288FB8 = 1;
            D_80288FBC = M2C_FIELD(D_80288FE8, s32 *, 0x10);
        }
    }
}
