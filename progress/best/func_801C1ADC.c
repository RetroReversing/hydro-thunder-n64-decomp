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

s32 startSoundEffect(s32, u8, u8, M2C_UNK, s32);       /* extern */
M2C_UNK releaseSlotByKey(s32, s32);                    /* extern */
M2C_UNK stopSoundEffect(s32);                         /* extern */
M2C_UNK func_801BFB34(M2C_UNK, M2C_UNK);            /* extern */
s32 func_801C02DC(M2C_UNK);                         /* extern */
M2C_UNK playPrioritySound();                    /* extern */
M2C_UNK func_801C52F0();                            /* extern */
M2C_UNK getLocalCameraParams(M2C_UNK *, void *, void *);   /* extern */
M2C_UNK func_801E0508(M2C_UNK *);                   /* extern */
f32 randomFloat01();                                /* extern */
extern M2C_UNK D_80256A10;
extern s32 D_8027714C;
extern s32 D_80277150;
extern s32 D_80277154;
extern f32 lastTriggerMeter;
extern u32 triggerIdleFrames;
extern s32 triggerFireCount;
extern s32 D_80277170;
extern s32 D_80277174;
extern u32 D_80277178;
extern s32 D_8027717C;
extern u32 D_80277180;
extern u32 D_80277184;
extern s32 D_80277188;
extern M2C_UNK D_8027718C;
extern M2C_UNK D_80277198;
extern s32 D_802771A8;
extern u32 D_802771AC;
extern s32 D_802771B0;
extern s32 gPlaybackSoundActive;
extern s32 gPlaybackSoundId;
extern s32 D_80277424;
extern f32 D_80277428;
extern s32 activeMeterSlot;
extern u32 gSineIndex;

typedef struct {
    f32 m0;
    char pad4[0x4];
    f32 m8;
    char padC[0x8];
    f32 m14;
    char pad18[0x318];
} IndexedRow;
extern IndexedRow meterSlots[];

void func_801C1ADC(void) {
    f32 temp_ft0;
    f32 temp_fv1;
    s32 temp_s0;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_s0;
    u32 temp_a1;
    u32 temp_v0_2;
    u32 temp_v0_3;
    u32 temp_v1;
    void *temp_s1;

    getLocalCameraParams(&D_8027718C, &D_8027718C + 4, &D_8027718C + 8);
    func_801E0508(&D_80277198);
    if (((gSineIndex & 3) == 3) && (D_8027714C != -1)) {
        temp_s1 = (D_8027714C * 8) + &D_80256A10;
        if ((func_801C02DC(6) == 0) && ((temp_s0 = startSoundEffect(M2C_FIELD(temp_s1, s32 *, 0), M2C_FIELD(temp_s1, u8 *, 6), M2C_FIELD(temp_s1, u8 *, 7), 7, 0x69), (((u32) (D_8027714C - 0x18) < 0x20U) != 0)) || (D_8027714C == 5)) && (temp_s0 == 0)) {
            func_801BFB34(7, 0x3F000000);
            startSoundEffect(M2C_FIELD(temp_s1, s32 *, 0), M2C_FIELD(temp_s1, u8 *, 6), M2C_FIELD(temp_s1, u8 *, 7), 6, 0x6A);
        }
        D_8027714C = -1;
    }
    if (D_80277150 != 0) {
        if (D_80277154 == gSineIndex) {
            D_80277150 = 0;
            playPrioritySound(4);
        } else if (meterSlots[activeMeterSlot].m14 < 0.8f) {
            D_80277150 = 0;
        }
    }
    temp_ft0 = meterSlots[activeMeterSlot].m0;
    if ((temp_ft0 > 6.75f) && (meterSlots[activeMeterSlot].m8 == 0.0f)) {
        if (lastTriggerMeter == temp_ft0) {
            temp_a1 = triggerIdleFrames;
            temp_v1 = temp_a1 + 1;
            triggerIdleFrames = temp_v1;
            if (temp_v1 != 0x3E8) {
                if (temp_v1 < 0x3E9U) {
                    var_a0 = 0x13;
                    if (temp_v1 != 0x1F4) {

                    } else {
                        goto block_24;
                    }
                } else {
                    var_a0 = 0x15;
                    if (temp_v1 != 0x5DC) {

                    } else {
                        triggerIdleFrames = temp_a1 - 0x1C1;
                        goto block_24;
                    }
                }
            } else {
                var_a0 = 0x14;
block_24:
                playPrioritySound(var_a0, temp_a1);
                D_80277170 = 1;
            }
        } else {
            triggerIdleFrames = 0;
            lastTriggerMeter = meterSlots[activeMeterSlot].m0;
        }
    } else {
        triggerIdleFrames = 0;
    }
    if ((triggerFireCount == 1) && (meterSlots[activeMeterSlot].m0 < 2.7f)) {
        triggerFireCount = 2;
        playPrioritySound(0x17);
    }
    if (D_80277174 != 0) {
        temp_v0_2 = D_80277178 + 1;
        D_80277178 = temp_v0_2;
        if ((temp_v0_2 >= 0x3CU) && (D_8027714C == -1)) {
            var_a0_2 = 0x4E;
            if (randomFloat01() > 0.5f) {
                var_a0_2 = 0x4D;
            }
            playPrioritySound(var_a0_2);
            D_80277174 = 0;
            D_80277178 = 0;
        }
    }
    if (D_802771A8 != 0) {
        temp_v0_3 = D_802771AC + 1;
        D_802771AC = temp_v0_3;
        if (temp_v0_3 >= 8U) {
            D_8027717C = 1;
            D_802771A8 = 0;
            D_80277180 = 0xB4;
            D_80277184 = 0;
            D_80277188 = D_802771B0;
        }
    }
    var_s0 = 0;
    if (D_8027717C != 0) {
        D_80277184 += 1;
        if ((func_801C02DC(7) != 0) || (func_801C02DC(6) != 0)) {
            var_s0 = 1;
        }
        if (var_s0 == 0) {
            playPrioritySound(D_80277188);
            goto block_46;
        }
        if ((u32) D_80277184 >= (u32) D_80277180) {
block_46:
            D_8027717C = 0;
            D_80277180 = 0;
            D_80277184 = 0;
            D_80277188 = 0;
        }
    }
    func_801C52F0();
    if (gPlaybackSoundActive != 0) {
        if ((u32) (D_80277424 + 4) < (u32) gSineIndex) {
            gPlaybackSoundActive = 0;
            stopSoundEffect(gPlaybackSoundId);
            return;
        }
        temp_fv1 = (D_80277428 * 255.0f) + 0.0f;
        if (temp_fv1 >= 2.1474836e9f) {
            var_a1 = (s32) (temp_fv1 - 2.1474836e9f) | 0x80000000;
        } else {
            var_a1 = (s32) temp_fv1;
        }
        releaseSlotByKey(gPlaybackSoundId, var_a1);
    }
}
