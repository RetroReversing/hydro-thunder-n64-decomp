void resetSlotRecords(void);
void initRumblePaks(void);
s32 getActiveEffectPtr(void);
s32 isSoundTagActive(s32);
void setEffectActive(s32 *arg0, s32 arg1);
void func_8022890C(void);
s32 startSoundEffect(s32, s32, s32, s32, s32);
extern s32 D_80288F78;
extern s32 D_80288FB4;
extern u8 *D_80288FE8;
extern u8 D_80289188;
extern s8 D_80289189;
extern u32 *D_80289364;
extern u8 D_80289518;
extern s8 D_80289519;

s32 func_80228D80(s32 arg0) {
    if (D_80288F78 == 0) {
        return 0;
    }
    switch ((u32)arg0) {
    case 0:
        D_80288FE8 = &D_80289188;
        D_80289189 = 1;
        resetSlotRecords();
        initRumblePaks();
        if (isSoundTagActive(0x40000164) == 0) {
            startSoundEffect(0x40000164, 0x96, 0x7F, 1, 0x7E);
        }
        break;
    case 1:
        D_80288FB4 = 0;
        break;
    case 2:
        func_8022890C();
        D_80289364 = (u32 *)&D_80289518;
        D_80289519 = 1;
        resetSlotRecords();
        setEffectActive((s32 *)getActiveEffectPtr(), 0);
        break;
    }
    return 1;
}
