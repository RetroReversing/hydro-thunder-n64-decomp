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

f32 func_801E0BB4(s32, f32 *, s32);                 /* extern */
M2C_UNK func_801E0C28(f32, M2C_UNK);                /* extern */
M2C_UNK func_801E1438();                            /* extern */
M2C_UNK recordTrailPoint(s32);                         /* extern */
M2C_UNK func_8021994C(M2C_UNK *);                   /* extern */
extern void *sLocalVehicle;
extern s32 D_8027B0A8;
extern s32 D_8027B0AC;
extern f32 D_8027B0B0;
extern f32 sLocalVehicleMargin;
extern f32 D_8027B0B8;
extern M2C_UNK gCameraParams;
extern s32 gSineIndex;
extern M2C_UNK gSineTable;
extern s32 effectTrackMode;

void func_801E0920(void) {
    f32 call_r;
    s32 sp14;
    f32 sp10;
    f32 temp_fa0;
    f32 temp_ft1;
    s32 var_a2;
    s32 var_s0;

    var_s0 = 1;
    if (sLocalVehicle != NULL) {
        D_8027B0A8 = (s32) ((*((M2C_UNK *)((s8 *)&gSineTable + (((s32) (gSineIndex * 0xC5) >> 2) & 0x3FFC))) * 400.0f) + (*((M2C_UNK *)((s8 *)&gSineTable + (((s32) (gSineIndex * 0x2F) >> 2) & 0x3FFC))) * 200.0f));
        D_8027B0AC = (s32) ((*((M2C_UNK *)((s8 *)&gSineTable + (((s32) (gSineIndex * 0xE9) >> 2) & 0x3FFC))) * 532.0f) + (*((M2C_UNK *)((s8 *)&gSineTable + (((s32) (gSineIndex * 0x25) >> 2) & 0x3FFC))) * 180.0f));
        if ((effectTrackMode == 0) && (M2C_FIELD(sLocalVehicle, s32 *, 0xCC) != 0)) {
            var_a2 = 2;
        } else {
            var_a2 = effectTrackMode;
        }
        call_r = func_801E0BB4(M2C_FIELD(sLocalVehicle, s32 *, 0xA4), &sp10, var_a2);
        temp_fa0 = D_8027B0B0 + ((sp10 - D_8027B0B0) * 0.4f);
        temp_ft1 = D_8027B0B8 + ((call_r - D_8027B0B8) * 0.4f);
        D_8027B0B0 = temp_fa0;
        sLocalVehicleMargin += (sp14 - sLocalVehicleMargin) * 0.4f;
        D_8027B0B8 = temp_ft1;
        func_801E0C28(temp_fa0, 0);
        if (!(M2C_FIELD(sLocalVehicle, s32 *, 0x58) & 0x200)) {
            var_s0 = 0;
            func_8021994C(&gCameraParams);
        }
        recordTrailPoint(M2C_FIELD(M2C_FIELD(sLocalVehicle, M2C_UNK **, 0x9C), s32 *, 0xE0));
    }
    if (var_s0 != 0) {
        func_801E1438();
    }
}
