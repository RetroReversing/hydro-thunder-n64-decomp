#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#endif

void setHudElementLayout(s32, s32, s32, s32, f32, s32, f32, s32, s32, s32, s32);
M2C_UNK setHudElement(M2C_UNK, void *, s32, M2C_UNK, s32, s32, s32, s32, s32, s32, s32, s32, s32);
M2C_UNK func_801E646C(void *);
M2C_UNK func_801E64B8(void *, s32, s32, s32);
M2C_UNK func_801E66D0(void *, s32, M2C_UNK);
M2C_UNK func_801E6C8C(M2C_UNK, M2C_UNK, f32);
M2C_UNK func_801E6E0C(f32 *, s32, s32);
extern s32 gRacerModelsReady;
extern s32 D_8025F5A0;
extern s32 D_8025F680;
extern s16 D_8025F684;
extern s16 D_8025F686;
extern s32 D_8027B41C;
extern f32 D_8027B428;
extern f32 D_8027B42C;
extern f32 D_8027B430[];
extern f32 D_8027B434;
extern s32 *D_8027B438;
extern f32 gFadeLevel;
extern void *D_802A8670;
extern s32 activeMeterSlot;
extern u32 D_802AB12C;
extern u32 activeEffectSlotCount;
extern f32 gHudScaleX;
extern u8 D_802B3370;
extern f32 gHudScaleY;
extern void *activeEffectSlots;
extern u8 D_802C4CD0;
extern u8 D_802C4DCC;

void func_801E68D8(void) {
    f32 saved_reg_f20;
    f32 saved_reg_f22;
    f32 *fp;
    s32 temp_a1;
    s32 temp_s3;
    s32 temp_v0;
    u32 var_s0;
    u32 var_s0_2;
    void **var_s1;
    void **var_s1_2;
    void *temp_v0_2;
    void *temp_v1;
    s32 pad_local[10];

    (void) &pad_local;
    if (gRacerModelsReady != 0) {
        if (D_8027B41C != 0) {
            temp_v0 = activeMeterSlot * 0x330;
            temp_v1 = (void *)*(s32 *)((s8 *)&D_802C4CD0 + temp_v0);
            temp_s3 = *(s32 *)((s8 *)&D_802C4DCC + temp_v0);
            fp = &D_8027B428;
            func_801E6E0C(fp, M2C_FIELD(temp_v1, s32 *, 0x24), M2C_FIELD(temp_v1, s32 *, 0x2C));
            func_801E64B8((D_8025F5A0 << 0xB) + &D_802B3370, D_8027B41C + 0x20, (s32) *fp, (s32) D_8027B42C);
            
            for (var_s0 = 0; var_s0 < activeEffectSlotCount; var_s0 += 1) {

                    temp_v0_2 = *((&activeEffectSlots) + var_s0 * 1);
                    temp_a1 = M2C_FIELD(temp_v0_2, s32 *, 0x50);
                    if ((temp_a1 != 0) && !(M2C_FIELD(temp_v0_2, s32 *, 0) & 1)) {
                        func_801E66D0((D_8025F5A0 << 0xB) + &D_802B3370, temp_a1 + 0x24, 1);
                    }
}
            
            for (var_s0_2 = 0; var_s0_2 < D_802AB12C; var_s0_2 += 1) {

                    func_801E66D0((D_8025F5A0 << 0xB) + &D_802B3370, M2C_FIELD(*((&D_802A8670) + var_s0_2 * 1), s32 *, 0x100) + 0x24, 2);
}
            func_801E66D0((D_8025F5A0 << 0xB) + &D_802B3370, *(s32 *)((s8 *)&D_802C4CD0 + (activeMeterSlot * 0x330)) + 0x24, 0);
            func_801E646C((D_8025F5A0 << 0xB) + &D_802B3370);
            setHudElement(5, (D_8025F5A0 << 0xB) + &D_802B3370, D_8027B41C, 0x40, 0x40, (s32) (D_8027B430[0] * gHudScaleX), (s32) (D_8027B434 * gHudScaleY) - 2, -0x20, 0x20, 0x20, -0x20, temp_s3, 0xFF);
        }
        if (gFadeLevel > 0.0f) {
            func_801E6C8C(saved_reg_f20, saved_reg_f22, gFadeLevel);
        }
        setHudElementLayout(9, (s32) D_8027B438, *(s32 *)&D_8027B430[0], *(s32 *)&D_8027B434, 1.0f, 0, 0.98f, 0, 0, 0, *D_8027B438);
        D_8025F680 = 1;
        D_8025F684 = 0;
        D_8025F686 = 0xFFFF;
        setHudElementLayout(0xC, (s32) D_8027B438, M2C_BITWISE(s32, D_8027B430[0]), M2C_BITWISE(s32, D_8027B434), 1.0f, 0, 0.98f, 0, 0, 1, *D_8027B438);
        D_8025F680 = 0;
    }
}
