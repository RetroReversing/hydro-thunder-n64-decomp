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

M2C_UNK setRotationFromSine(void *, M2C_UNK);
extern s32 D_802760F8;
extern s32 D_802760FC;
extern s32 D_80276100;
extern f32 D_80276104;
extern s32 D_80276108;
extern s8 D_8027610C;
extern s8 D_8027610D;
extern s8 D_8027610E;
extern s8 D_8027610F;
extern s32 D_80276110;
extern void *D_80276118;
extern void *D_8027611C;
extern s32 D_80276120;
extern s32 D_80276124;
extern s32 D_80276128;
extern f32 D_8027612C;
extern s32 D_80276130;
extern s8 D_80276134;
extern s8 D_80276135;
extern s8 D_80276136;
extern s8 D_80276137;
extern s32 D_80276138;
extern void *D_8027613C;
extern void *D_80276144;
extern s32 D_80276148;
extern s32 D_8027614C;
extern f32 D_80276150;
extern f32 D_80276154;
extern f32 D_80276158;
extern s8 D_8027615C;
extern s8 D_8027615D;
extern s8 D_8027615E;
extern s8 D_8027615F;
extern s32 D_80276160;
extern void *D_80276164;
extern void *D_80276168;
extern void *D_8027616C;
extern s32 D_80276170;
extern s32 D_80276174;
extern f32 D_80276178;
extern f32 D_8027617C;
extern f32 D_80276180;
extern s8 D_80276184;
extern s8 D_80276185;
extern s8 D_80276186;
extern s8 D_80276187;
extern s32 D_80276188;
extern void *D_8027618C;
extern void *D_80276190;
extern void *D_80276194;
extern s32 D_80276198;
extern s32 D_8027619C;
extern f32 D_802761A0;
extern f32 D_802761A4;
extern f32 D_802761A8;
extern s8 D_802761AC;
extern s8 D_802761AD;
extern s8 D_802761AE;
extern s8 D_802761AF;
extern s32 D_802761B0;
extern void *D_802761B4;
extern void *D_802761B8;
extern void *D_802761BC;
extern M2C_UNK func_801BC698;
extern M2C_UNK func_801BC8C0;

s32 func_801BACB0(void *arg0) {
    M2C_UNK *var_v0;
    s32 *var_s1;
    s32 *var_s1_2;
    s32 var_v0_2;
    u16 temp_v0;
    void *var_a0;
    void *join_arg;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0xA);
    switch (temp_v0) {
    case 0x28:
        var_s1 = &D_80276148;
        *var_s1 = 0;
        D_8027614C = 0;
        D_8027615C = 0;
        D_8027615D = 0;
        D_8027615E = 0;
        D_8027615F = 5;
        D_80276160 = 0;
        D_8027616C = arg0;
        D_80276150 = -1115.0f;
        D_80276154 = -990.0f;
        D_80276158 = -990.0f;
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 1);
        M2C_FIELD(arg0, f32 *, 0x28) = -990.0f;
        join_arg = arg0;
        var_v0 = &func_801BC698;
        M2C_FIELD(arg0, s32 **, 0x10) = var_s1;
block_14:
        M2C_FIELD(join_arg, M2C_UNK **, 0xA8) = var_v0;
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x100000);
        break;
    case 0x2B:
        D_80276164 = arg0;
        var_s1 = &D_80276148;
block_17:
        M2C_FIELD(arg0, s32 **, 0x10) = var_s1;
        var_v0_2 = (M2C_FIELD(arg0, s32 *, 0) | 2) & ~1;
block_18:
        M2C_FIELD(arg0, s32 *, 0) = var_v0_2;
        break;
    case 0x2E:
        D_80276168 = arg0;
        M2C_FIELD(arg0, s32 **, 0x10) = &D_80276148;
        var_v0_2 = M2C_FIELD(arg0, s32 *, 0) | 3;
        goto block_18;
    case 0x29:
        D_80276170 = 0;
        D_80276174 = 0;
        D_80276184 = 0;
        D_80276185 = 0;
        D_80276186 = 0;
        D_80276187 = 5;
        D_80276188 = 0;
        D_80276194 = arg0;
        D_80276178 = -1115.0f;
        D_8027617C = -990.0f;
        D_80276180 = -990.0f;
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 1);
        M2C_FIELD(arg0, f32 *, 0x28) = -990.0f;
        join_arg = arg0;
        var_v0 = &func_801BC698;
        M2C_FIELD(arg0, s32 **, 0x10) = &D_80276170;
        goto block_14;
    case 0x2C:
        D_8027618C = arg0;
        var_s1 = &D_80276170;
        goto block_17;
    case 0x2F:
        D_80276190 = arg0;
        M2C_FIELD(arg0, s32 **, 0x10) = &D_80276170;
        var_v0_2 = M2C_FIELD(arg0, s32 *, 0) | 3;
        goto block_18;
    case 0x2A:
        D_80276198 = 0;
        D_8027619C = 0;
        D_802761AC = 0;
        D_802761AD = 0;
        D_802761AE = 0;
        D_802761AF = 5;
        D_802761B0 = 0;
        D_802761BC = arg0;
        D_802761A0 = -1115.0f;
        D_802761A4 = -990.0f;
        D_802761A8 = -990.0f;
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 1);
        M2C_FIELD(arg0, f32 *, 0x28) = -990.0f;
        join_arg = arg0;
        var_v0 = &func_801BC698;
        M2C_FIELD(arg0, s32 **, 0x10) = &D_80276198;
        goto block_14;
    case 0x2D:
        D_802761B4 = arg0;
        var_s1 = &D_80276198;
        goto block_17;
    case 0x30:
        D_802761B8 = arg0;
        M2C_FIELD(arg0, s32 **, 0x10) = &D_80276198;
        var_v0_2 = M2C_FIELD(arg0, s32 *, 0) | 3;
        goto block_18;
    case 0x3C:
        var_s1_2 = &D_802760F8;
        var_a0 = arg0 + 0x24;
        (*var_s1_2) = 0;
        D_802760FC = 0;
        D_80276100 = 0;
        D_80276108 = 0;
        D_8027610C = 0;
        D_8027610D = 0;
        D_8027610E = 0;
        D_8027610F = 0;
        D_80276110 = 0;
        D_8027611C = arg0;
        D_80276104 = 23660.0f;
block_13:
        setRotationFromSine(var_a0, 0);
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) & ~3);
        M2C_FIELD(arg0, s32 **, 0x10) = var_s1_2;
        join_arg = arg0;
        var_v0 = &func_801BC8C0;
        goto block_14;
    case 0x3D:
        var_s1_2 = &D_80276120;
        var_a0 = arg0 + 0x24;
        D_80276120 = 0;
        D_80276124 = 0;
        D_80276128 = 0;
        D_80276130 = 0;
        D_80276134 = 0;
        D_80276135 = 0;
        D_80276136 = 0;
        D_80276137 = 0;
        D_80276138 = 0;
        D_80276144 = arg0;
        D_8027612C = 23660.0f;
        goto block_13;
    case 0x3E:
        D_8027613C = arg0;
        var_s1 = &D_80276120;
        goto block_17;
    case 0x3F:
        D_80276118 = arg0;
        var_s1 = &D_802760F8;
        goto block_17;
    }
    return 0;
}
