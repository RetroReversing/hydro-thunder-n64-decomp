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

void func_80207518(s32, s32); /* matched callee */
void func_80224A2C(void); /* matched callee */
M2C_UNK func_801DC728();                            /* extern */
M2C_UNK setEventEnabled(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK stepIntroSequence(M2C_UNK);                     /* extern */
M2C_UNK func_802074F8();                            /* extern */
M2C_UNK resetTrackState();                            /* extern */
s32 func_802225D0();                                /* extern */
M2C_UNK func_802225F8();                            /* extern */
M2C_UNK setHudEvent(M2C_UNK);                     /* extern */
M2C_UNK initGameModeState();                            /* extern */
M2C_UNK func_8022D090();                            /* extern */
extern s32 sNextModeIndex;
extern s32 sNextModeSlot;
extern s32 D_8025DF8C;
extern s32 sActiveSlotId;
extern s8 D_8027E38A;
extern s8 D_8027E38B;
extern s32 D_8027E38C;
extern s32 D_8027E3BC;
extern u32 *sGameModePtr;

void setGameMode(u32 arg0) {
    u32 temp_v1;
    u32 temp_v1_2;

    if (arg0 != 3) {
        if (arg0 < 4U) {
            if (arg0 != 2) {

            } else {
                temp_v1 = *sGameModePtr;
                sNextModeSlot = 0;
                sNextModeIndex = -1;
                if (temp_v1 != 0) {
                    if (temp_v1 != 6) {

                    } else {
                        goto block_10;
                    }
                } else {
                    func_802074F8();
block_10:
                    func_80207518(sActiveSlotId, 0);
                    resetTrackState();
                    func_802225F8();
                }
                D_8027E38C = func_802225D0();
                D_8027E38A = 0;
                func_80224A2C();
                D_8027E38B = 1;
                func_801DC728();
                setEventEnabled(1, 2);
                D_8027E3BC = 0;
            }
        } else if (arg0 != 4) {

        } else {
            stepIntroSequence(1);
        }
    } else {
        temp_v1_2 = *sGameModePtr;
        if (temp_v1_2 != 2) {
            if (temp_v1_2 != 6) {

            } else {
                goto block_16;
            }
        } else {
            initGameModeState();
            func_8022D090();
            setHudEvent(4);
block_16:
            D_8025DF8C = 1;
            func_802074F8();
            func_80207518(sActiveSlotId, 0);
        }
        func_80224A2C();
        D_8027E38B = 0;
    }
    *sGameModePtr = arg0;
}
