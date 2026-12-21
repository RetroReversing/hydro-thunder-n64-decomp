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
M2C_UNK resetGameModeState(M2C_UNK);                     /* extern */
M2C_UNK func_80228C3C();                            /* extern */
M2C_UNK func_80228D80(M2C_UNK);                     /* extern */
M2C_UNK setHudEvent(M2C_UNK);                     /* extern */
s32 func_802290D8();                                /* extern */
s32 func_80229120();                                /* extern */
M2C_UNK initGameModeState();                            /* extern */
M2C_UNK func_8022D090();                            /* extern */
extern s32 sNextModeIndex;
extern s32 sNextModeSlot;
extern s32 gMenuResult;
extern s32 gHudEvent;
extern s32 D_80288F78;
extern void *D_80288FE8;
extern void *D_80289364;
extern s32 D_80289CC4;
extern s32 gMenuItemIndices[];

s16 func_80229168(void) {
    M2C_UNK var_a0;
    s32 temp_a2;
    s32 temp_s1;
    s32 var_s0;
    s32 var_v0;

    var_s0 = 0;
    if (D_80288F78 != 0) {
        temp_s1 = func_802290D8();
        var_v0 = func_80229120() & 0x8000;
        if (gHudEvent == 0) {
            var_v0 = temp_s1 & 0x8000;
        }
        if (var_v0 != 0) {
            var_s0 = 1;
        }
        if (var_s0 != 0) {
            if (gHudEvent == 0) {
                return M2C_FIELD(((M2C_FIELD(D_80288FE8, u8 *, 4) * 2) + D_80288FE8), s16 *, 6);
            }
            if (gHudEvent == 2) {
                temp_a2 = D_80289CC4;
                if (temp_a2 >= 2) {
                    D_80289CC4 = temp_a2 - 1;
                    gMenuItemIndices[(gMenuResult - temp_a2)] = (s32) M2C_FIELD(((M2C_FIELD(D_80289364, u8 *, 3) * 2) + D_80289364), s16 *, 4);
                    startSoundEffect(0x168, 0xFF, 0x7F, 0xE, 0x68);
                    return -1;
                }
                gMenuItemIndices[(gMenuResult - temp_a2)] = (s32) M2C_FIELD(((M2C_FIELD(D_80289364, u8 *, 3) * 2) + D_80289364), s16 *, 4);
                return M2C_FIELD(((M2C_FIELD(D_80289364, u8 *, 3) * 2) + D_80289364), s16 *, 4);
            }
            /* Duplicate return node #19. Try simplifying control flow for better match */
            return -1;
        }
        if (temp_s1 & 0x4000) {
            if (gHudEvent == 0) {
                func_80228C3C();
                sNextModeIndex = -1;
                initGameModeState();
                func_8022D090();
                var_a0 = 4;
                goto block_17;
            }
            if (gHudEvent == 2) {
                func_80228C3C();
                sNextModeIndex = -1;
                sNextModeSlot = -1;
                resetGameModeState(1);
                func_80228D80(0);
                var_a0 = 0;
block_17:
                setHudEvent(var_a0);
            }
        }
        /* Duplicate return node #19. Try simplifying control flow for better match */
        return -1;
    }
    return -1;
}
