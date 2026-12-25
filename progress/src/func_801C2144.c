extern u8 D_8027718C[];
extern u8 D_80277198[];
extern s32 D_80277418;
void setSoundPositionPair();
void *setVec3(f32 *, f32, f32, f32);
s32 spawnSoundEffect(f32 *, s32, f32, f32, f32, s32);

void func_801C2144(u32 arg0) {
    f32 v[3];

    setSoundPositionPair(D_8027718C, D_80277198);
    switch (arg0) {
    case 0:
        setVec3(v, 1250.0f, 0.0f, 23000.0f);
        spawnSoundEffect(v, 0x109, 1.0f, 500.0f, 0.1f, 1);
        setVec3(v, 1260.0f, 0.0f, 21780.0f);
        spawnSoundEffect(v, 0x109, 1.0f, 500.0f, 0.1f, 1);
        setVec3(v, -1600.0f, 0.0f, -2200.0f);
        spawnSoundEffect(v, 0x109, 0.5f, 600.0f, 0.1f, 1);
        setVec3(v, 4108.0f, 0.0f, 4376.0f);
        spawnSoundEffect(v, 0x109, 0.5f, 2000.0f, 0.1f, 1);
        setVec3(v, 4168.0f, 0.0f, 7563.0f);
        spawnSoundEffect(v, 0x106, 1.0f, 850.0f, 0.0f, 1);
        setVec3(v, -326.0f, 0.0f, -451.0f);
        spawnSoundEffect(v, 0x106, 1.0f, 750.0f, 0.0f, 1);
        setVec3(v, 11612.0f, 0.0f, 21742.0f);
        spawnSoundEffect(v, 0x107, 1.0f, 1200.0f, 0.25f, 1);
        setVec3(v, 11197.0f, 0.0f, 21020.0f);
        spawnSoundEffect(v, 0x108, 1.0f, 1200.0f, 0.25f, 1);
        setVec3(v, 4234.0f, 0.0f, 5216.0f);
        spawnSoundEffect(v, 0x107, 1.0f, 1200.0f, 0.25f, 1);
        setVec3(v, 3216.0f, 0.0f, 2336.0f);
        spawnSoundEffect(v, 0x108, 1.0f, 1200.0f, 0.25f, 1);
        setVec3(v, 443.0f, 0.0f, 3144.0f);
        spawnSoundEffect(v, 0x107, 1.0f, 1200.0f, 0.25f, 1);
        setVec3(v, -381.0f, 0.0f, 11.0f);
        spawnSoundEffect(v, 0x108, 1.0f, 1200.0f, 0.25f, 1);
        setVec3(v, 1128.0f, 0.0f, 141.0f);
        spawnSoundEffect(v, 0x107, 1.0f, 1200.0f, 0.25f, 1);
        setVec3(v, 3595.0f, 0.0f, 7035.0f);
        spawnSoundEffect(v, 0x40000102, 1.0f, 750.0f, 0.0f, 1);
        break;
    case 1:
        setVec3(v, 7750.0f, 0.0f, 23075.0f);
        spawnSoundEffect(v, 0xa1, 1.0f, 850.0f, 0.25f, 1);
        setVec3(v, 1600.0f, 0.0f, 10500.0f);
        spawnSoundEffect(v, 0xa5, 0.35f, 1100.0f, 0.0f, 1);
        setVec3(v, -130.0f, 0.0f, 5575.0f);
        spawnSoundEffect(v, 0xa5, 0.35f, 850.0f, 0.0f, 1);
        setVec3(v, -2550.0f, 0.0f, 14200.0f);
        spawnSoundEffect(v, 0xa5, 0.35f, 550.0f, 0.0f, 1);
        setVec3(v, 775.0f, 0.0f, 14120.0f);
        spawnSoundEffect(v, 0xa5, 0.35f, 500.0f, 0.0f, 1);
        break;
    case 3:
        setVec3(v, 3000.0f, -380.0f, 16500.0f);
        spawnSoundEffect(v, 0x19f, 1.0f, 650.0f, 0.15f, 9);
        setVec3(v, 3000.0f, -380.0f, 17000.0f);
        spawnSoundEffect(v, 0x19f, 1.0f, 650.0f, 0.15f, 9);
        break;
    case 4:
        setVec3(v, -434.0f, 0.0f, -1424.0f);
        spawnSoundEffect(v, 0xb9, 1.0f, 1500.0f, 0.15f, 1);
        setVec3(v, 21872.0f, 0.0f, 7471.0f);
        spawnSoundEffect(v, 0xb6, 1.0f, 1750.0f, 0.25f, 1);
        break;
    case 6:
        setVec3(v, 578.6f, 0.0f, 3889.0f);
        spawnSoundEffect(v, 0x1cd, 1.0f, 400.0f, 0.5f, 1);
        setVec3(v, 4900.0f, 0.0f, 17845.0f);
        spawnSoundEffect(v, 0xd5, 1.0f, 2500.0f, 0.5f, 5);
        setVec3(v, -1357.0f, 0.0f, 6413.0f);
        spawnSoundEffect(v, 0x1cf, 1.0f, 550.0f, 0.1f, 1);
        setVec3(v, -1338.0f, 0.0f, 7336.0f);
        spawnSoundEffect(v, 0x1cf, 1.0f, 550.0f, 0.1f, 1);
        break;
    case 10:
        setVec3(v, 1230.0f, 0.0f, -500.0f);
        spawnSoundEffect(v, 0x1e9, 1.0f, 1500.0f, 0.0f, 1);
        setVec3(v, -3685.0f, 0.0f, 300.0f);
        spawnSoundEffect(v, 0x400001db, 1.0f, 1400.0f, 0.15f, 1);
        setVec3(v, -2375.0f, 0.0f, 760.0f);
        spawnSoundEffect(v, 0x400001dc, 1.0f, 850.0f, 0.15f, 1);
        setVec3(v, 0.0f, 0.0f, 580.0f);
        spawnSoundEffect(v, 0x400001db, 1.0f, 300.0f, 0.15f, 1);
        break;
    case 11:
        setVec3(v, -3800.0f, 0.0f, 125.0f);
        spawnSoundEffect(v, 0x1e9, 1.0f, 1350.0f, 0.0f, 1);
        setVec3(v, 2050.0f, 0.0f, -750.0f);
        spawnSoundEffect(v, 0x400001dc, 1.0f, 2200.0f, 0.15f, 1);
        setVec3(v, -4050.0f, 0.0f, -425.0f);
        spawnSoundEffect(v, 0x400001dc, 1.0f, 2500.0f, 0.15f, 1);
        break;
    case 12:
        setVec3(v, 1990.0f, 0.0f, 565.0f);
        spawnSoundEffect(v, 0x1ff, 1.0f, 850.0f, 0.0f, 1);
        break;
    }
    D_80277418 = 1;
}
