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

M2C_UNK func_801C4FF0(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK spawnSoundEffect(); /* extern */
M2C_UNK setVec3(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_8027718C;
extern M2C_UNK D_80277198;
extern s32 D_80277418;

void func_801C2144(u32 arg0) {
    M2C_UNK sp18;
    M2C_UNK var_a1;
    M2C_UNK var_a2;
    M2C_UNK var_a3;

    func_801C4FF0(&D_8027718C, &D_80277198);
    switch (arg0) {
    case 0:
        setVec3(&sp18, 0x449C4000, 0, 0x46B3B000);
        spawnSoundEffect(&sp18, 0x109, 0x3F800000, 0x43FA0000, 0.1f, 1);
        setVec3(&sp18, 0x449D8000, 0, 0x46AA2800);
        spawnSoundEffect(&sp18, 0x109, 0x3F800000, 0x43FA0000, 0.1f, 1);
        setVec3(&sp18, 0xC4C80000, 0, 0xC5098000);
        spawnSoundEffect(&sp18, 0x109, 0x3F000000, 0x44160000, 0.1f, 1);
        setVec3(&sp18, 0x45806000, 0, 0x4588C000);
        spawnSoundEffect(&sp18, 0x109, 0x3F000000, 0x44FA0000, 0.1f, 1);
        setVec3(&sp18, 0x45824000, 0, 0x45EC5800);
        spawnSoundEffect(&sp18, 0x106, 0x3F800000, 0x44548000, 0.0f, 1);
        setVec3(&sp18, 0xC3A30000, 0, 0xC3E18000);
        spawnSoundEffect(&sp18, 0x106, 0x3F800000, 0x443B8000, 0.0f, 1);
        setVec3(&sp18, 0x46357000, 0, 0x46A9DC00);
        spawnSoundEffect(&sp18, 0x107, 0x3F800000, 0x44960000, 0.25f, 1);
        setVec3(&sp18, 0x462EF400, 0, 0x46A43800);
        spawnSoundEffect(&sp18, 0x108, 0x3F800000, 0x44960000, 0.25f, 1);
        setVec3(&sp18, 0x45845000, 0, 0x45A30000);
        spawnSoundEffect(&sp18, 0x107, 0x3F800000, 0x44960000, 0.25f, 1);
        setVec3(&sp18, 0x45490000, 0, 0x45120000);
        spawnSoundEffect(&sp18, 0x108, 0x3F800000, 0x44960000, 0.25f, 1);
        setVec3(&sp18, 0x43DD8000, 0, 0x45448000);
        spawnSoundEffect(&sp18, 0x107, 0x3F800000, 0x44960000, 0.25f, 1);
        setVec3(&sp18, 0xC3BE8000, 0, 0x41300000);
        spawnSoundEffect(&sp18, 0x108, 0x3F800000, 0x44960000, 0.25f, 1);
        setVec3(&sp18, 0x448D0000, 0, 0x430D0000);
        spawnSoundEffect(&sp18, 0x107, 0x3F800000, 0x44960000, 0.25f, 1);
        setVec3(&sp18, 0x4560B000, 0, 0x45DBD800);
        var_a2 = 0x3F800000;
        var_a3 = 0x443B8000;
        var_a1 = 0x40000102;
block_10:
        spawnSoundEffect(&sp18, var_a1, var_a2, var_a3);
        break;
    case 1:
        setVec3(&sp18, 0x45F23000, 0, 0x46B44600);
        spawnSoundEffect(&sp18, 0xA1, 0x3F800000, 0x44548000, 0.25f, 1);
        setVec3(&sp18, 0x44C80000, 0, 0x46241000);
        spawnSoundEffect(&sp18, 0xA5, 0x3EB33333, 0x44898000, 0.0f, 1);
        setVec3(&sp18, 0xC3020000, 0, 0x45AE3800);
        spawnSoundEffect(&sp18, 0xA5, 0x3EB33333, 0x44548000, 0.0f, 1);
        setVec3(&sp18, 0xC51F6000, 0, 0x465DE000);
        spawnSoundEffect(&sp18, 0xA5, 0x3EB33333, 0x44098000, 0.0f, 1);
        setVec3(&sp18, 0x4441C000, 0, 0x465CA000);
        var_a3 = 0x43FA0000;
        var_a2 = 0x3EB33333;
        var_a1 = 0xA5;
        goto block_10;
    case 3:
        setVec3(&sp18, 0x453B8000, 0xC3BE0000, 0x4680E800);
        spawnSoundEffect(&sp18, 0x19F, 0x3F800000, 0x44228000, 0.15f, 9);
        setVec3(&sp18, 0x453B8000, 0xC3BE0000, 0x4684D000);
        var_a2 = 0x3F800000;
        var_a3 = 0x44228000;
        var_a1 = 0x19F;
        goto block_10;
    case 4:
        setVec3(&sp18, 0xC3D90000, 0, 0xC4B20000);
        spawnSoundEffect(&sp18, 0xB9, 0x3F800000, 0x44BB8000, 0.15f, 1);
        setVec3(&sp18, 0x46AAE000, 0, 0x45E97800);
        var_a3 = 0x44DAC000;
        var_a2 = 0x3F800000;
        var_a1 = 0xB6;
        goto block_10;
    case 6:
        setVec3(&sp18, 0x4410A666, 0, 0x45731000);
        spawnSoundEffect(&sp18, 0x1CD, 0x3F800000, 0x43C80000, 0.5f, 1);
        setVec3(&sp18, 0x45992000, 0, 0x468B6A00);
        spawnSoundEffect(&sp18, 0xD5, 0x3F800000, 0x451C4000, 0.5f, 5);
        setVec3(&sp18, 0xC4A9A000, 0, 0x45C86800);
        spawnSoundEffect(&sp18, 0x1CF, 0x3F800000, 0x44098000, 0.1f, 1);
        setVec3(&sp18, 0xC4A74000, 0, 0x45E54000);
        var_a2 = 0x3F800000;
        var_a3 = 0x44098000;
        var_a1 = 0x1CF;
        goto block_10;
    case 10:
        setVec3(&sp18, 0x4499C000, 0, 0xC3FA0000);
        spawnSoundEffect(&sp18, 0x1E9, 0x3F800000, 0x44BB8000, 0.0f, 1);
        setVec3(&sp18, 0xC5665000, 0, 0x43960000);
        spawnSoundEffect(&sp18, 0x400001DB, 0x3F800000, 0x44AF0000, 0.15f, 1);
        setVec3(&sp18, 0xC5147000, 0, 0x443E0000);
        spawnSoundEffect(&sp18, 0x400001DC, 0x3F800000, 0x44548000, 0.15f, 1);
        setVec3(&sp18, 0, 0, 0x44110000);
        var_a2 = 0x3F800000;
        var_a3 = 0x43960000;
        var_a1 = 0x400001DB;
        goto block_10;
    case 11:
        setVec3(&sp18, 0xC56D8000, 0, 0x42FA0000);
        spawnSoundEffect(&sp18, 0x1E9, 0x3F800000, 0x44A8C000, 0.0f, 1);
        setVec3(&sp18, 0x45002000, 0, 0xC43B8000);
        spawnSoundEffect(&sp18, 0x400001DC, 0x3F800000, 0x45098000, 0.15f, 1);
        setVec3(&sp18, 0xC57D2000, 0, 0xC3D48000);
        var_a3 = 0x451C4000;
        var_a2 = 0x3F800000;
        var_a1 = 0x400001DC;
        goto block_10;
    case 12:
        setVec3(&sp18, 0x44F8C000, 0, 0x440D4000);
        var_a2 = 0x3F800000;
        var_a3 = 0x44548000;
        var_a1 = 0x1FF;
        goto block_10;
    }
    D_80277418 = 1;
}
