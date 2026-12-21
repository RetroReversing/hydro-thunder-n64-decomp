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

M2C_UNK updateTrackOrientation();                            /* extern */
M2C_UNK updateEffectTrackHeight();                            /* extern */
s32 isLocalVehicleActive();                                /* extern */
M2C_UNK getLocalCameraParams(f32 *, f32 *, f32 *);         /* extern */
M2C_UNK func_801E0920();                            /* extern */
M2C_UNK setEffectActive(void *, s32);                 /* extern */
M2C_UNK func_8020404C(s32, s32, s32);               /* extern */
f32 vec2LengthSafe(f32 *);                           /* extern */
M2C_UNK rotateVec2ByAngle();             /* extern */
M2C_UNK vec2Scale(f32 *, f32);                  /* extern */
M2C_UNK copyVec3(f32 *, f32 *);                /* extern */
M2C_UNK func_8021451C(f32 *, M2C_UNK *, s32);       /* extern */
M2C_UNK lerpVec3At(f32 *, f32 *, f32 *, f32);    /* extern */
s32 findCellAtPoint(s32, f32, f32);                   /* extern */
s32 lerpAngle16(u16, u16, f32);                   /* extern */
extern M2C_UNK gControllerSlotTable;
extern M2C_UNK D_80279E8E;
extern M2C_UNK D_80279E92;
extern M2C_UNK D_80279E96;
extern u16 effectTrackState;
extern u8 effectTrackSlot;
extern u8 D_8027A0DB;
extern s32 effectTrackParam0;
extern s32 effectTrackParam1;
extern s32 effectTrackParam2;
extern f32 D_8027A0E8;
extern f32 D_8027A0EC;
extern f32 D_8027A0F0;
extern struct { u8 pad[0x4]; f32 value; } D_8027A194;
extern f32 sEffectTrackHeight;
extern f32 D_8027A1A0;
extern f32 D_8027A1A4;
extern f32 D_8027A1A8;
extern f32 D_8027A1AC;
extern M2C_UNK effectTrackPos;
extern f32 D_8027A1C0;
extern f32 D_8027A1C4;
extern s32 D_8027A1C8;
extern s32 D_8027A1CC;
extern s32 D_8027A1D0;
extern f32 D_8027A1D4;
extern f32 D_8027A1D8;
extern s32 D_8027A1DC;
extern s32 D_8027A1E0;
extern s32 sEffectTrackCell;
extern M2C_UNK effectSlots;
extern M2C_UNK D_802C4CD0;
extern M2C_UNK D_802C4DCC;

void func_801D7974(void) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_a1_2;
    f32 var_a2;
    f32 var_ft0;
    f32 var_ft0_2;
    f32 var_fv1;
    s32 temp_a2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a1;
    s32 var_v1;
    void *var_v0;

    switch (effectTrackState) {
    case 1:
    case 2:
    case 3:
        func_801E0920();
        setEffectActive((effectTrackSlot * 0x330) + &effectSlots, isLocalVehicleActive() == 0);
        getLocalCameraParams(&D_8027A194.value, &D_8027A194.value + 4, &D_8027A194.value + 8);
        return;
    case 4:
        copyVec3(&D_8027A1A4, *((M2C_UNK *)((s8 *)&D_802C4CD0 + (D_8027A0DB * 0x330))) + 0x24);
        D_8027A1A8 = ((D_8027A1A8 - sEffectTrackHeight) * 0.15f) + sEffectTrackHeight;
block_26:
        updateTrackOrientation();
    default:
        return;
    case 6:
        sp10 = M2C_FIELD(&effectTrackPos, f32 *, 0);
        sp14 = D_8027A1C4;
        rotateVec2ByAngle(&sp10, *((M2C_UNK *)((s8 *)&D_802C4DCC + (effectTrackSlot * 0x330))));
        temp_v0 = effectTrackSlot * 0x330;
        temp_ft0 = M2C_FIELD(*((M2C_UNK *)((s8 *)&D_802C4CD0 + temp_v0)), f32 *, 0x24) + sp10;
        D_8027A194.value = temp_ft0;
        sEffectTrackHeight = M2C_FIELD(*((M2C_UNK *)((s8 *)&D_802C4CD0 + temp_v0)), f32 *, 0x28) + D_8027A1C0;
        temp_fv1 = M2C_FIELD(*((M2C_UNK *)((s8 *)&D_802C4CD0 + temp_v0)), f32 *, 0x2C) + sp14;
        D_8027A1A0 = temp_fv1;
        sEffectTrackCell = findCellAtPoint(sEffectTrackCell, temp_ft0, temp_fv1);
        updateEffectTrackHeight();
        func_8020404C(*((M2C_UNK *)((s8 *)&D_802C4DCC + (effectTrackSlot * 0x330))) + effectTrackParam0, effectTrackParam1, effectTrackParam2);
        return;
    case 7:
        func_8021451C(&D_8027A194.value, &effectTrackPos, *((M2C_UNK *)((s8 *)&D_802C4CD0 + (effectTrackSlot * 0x330))) + 0x24);
block_16:
        sEffectTrackCell = findCellAtPoint(sEffectTrackCell, D_8027A194.value, D_8027A1A0);
        updateEffectTrackHeight();
    case 5:
        func_8020404C(effectTrackParam0, effectTrackParam1, effectTrackParam2);
        return;
    case 8:
        sp10 = M2C_FIELD(&effectTrackPos, f32 *, 0);
        sp14 = D_8027A1C4;
        rotateVec2ByAngle(&sp10, *((M2C_UNK *)((s8 *)&D_802C4DCC + (effectTrackSlot * 0x330))));
        temp_v0_2 = effectTrackSlot * 0x330;
        temp_ft0_2 = M2C_FIELD(*((M2C_UNK *)((s8 *)&D_802C4CD0 + temp_v0_2)), f32 *, 0x24) + sp10;
        D_8027A194.value = temp_ft0_2;
        sEffectTrackHeight = M2C_FIELD(*((M2C_UNK *)((s8 *)&D_802C4CD0 + temp_v0_2)), f32 *, 0x28) + D_8027A1C0;
        temp_fv1_2 = M2C_FIELD(*((M2C_UNK *)((s8 *)&D_802C4CD0 + temp_v0_2)), f32 *, 0x2C) + sp14;
        D_8027A1A0 = temp_fv1_2;
        sEffectTrackCell = findCellAtPoint(sEffectTrackCell, temp_ft0_2, temp_fv1_2);
        updateEffectTrackHeight();
        copyVec3(&D_8027A1A4, *((M2C_UNK *)((s8 *)&D_802C4CD0 + (D_8027A0DB * 0x330))) + 0x24);
        D_8027A1A8 = ((D_8027A1A8 - sEffectTrackHeight) * 0.1f) + sEffectTrackHeight;
        goto block_26;
    case 9:
        func_8021451C(&D_8027A194.value, &effectTrackPos, *((M2C_UNK *)((s8 *)&D_802C4CD0 + (effectTrackSlot * 0x330))) + 0x24);
        sEffectTrackCell = findCellAtPoint(sEffectTrackCell, D_8027A194.value, D_8027A1A0);
        updateEffectTrackHeight();
        copyVec3(&D_8027A1A4, *((M2C_UNK *)((s8 *)&D_802C4CD0 + (D_8027A0DB * 0x330))) + 0x24);
        D_8027A1A8 = ((D_8027A1A8 - sEffectTrackHeight) * 0.1f) + sEffectTrackHeight;
        goto block_26;
    case 10:
        temp_a2 = D_8027A1CC + D_8027A1C8;
        D_8027A1CC = temp_a2;
        sp10 = M2C_FIELD(&effectTrackPos, f32 *, 0);
        sp14 = D_8027A1C4;
        if (D_8027A1D0 != 0) {
            var_a1 = temp_a2 + *((M2C_UNK *)((s8 *)&D_802C4DCC + (D_8027A0DB * 0x330)));
        } else {
            var_a1 = temp_a2;
        }
        rotateVec2ByAngle(&sp10, var_a1, temp_a2);
        var_v1 = D_8027A0DB * 0x330;
        var_ft0 = M2C_FIELD(*((M2C_UNK *)((s8 *)&D_802C4CD0 + var_v1)), f32 *, 0x84) + sp10;
        D_8027A194.value = var_ft0;
        var_v0 = *((M2C_UNK *)((s8 *)&D_802C4CD0 + var_v1));
        var_fv1 = D_8027A1C0;
block_24:
        sEffectTrackHeight = M2C_FIELD(var_v0, f32 *, 0x28) + var_fv1;
        temp_fv1_3 = M2C_FIELD(*((M2C_UNK *)((s8 *)&D_802C4CD0 + var_v1)), f32 *, 0x88) + sp14;
        D_8027A1A0 = temp_fv1_3;
        D_8027A1A4 = M2C_FIELD(*((M2C_UNK *)((s8 *)&D_802C4CD0 + var_v1)), f32 *, 0x84);
        D_8027A1A8 = M2C_FIELD(*((M2C_UNK *)((s8 *)&D_802C4CD0 + var_v1)), f32 *, 0x28);
        var_a1_2 = var_ft0;
        var_a2 = temp_fv1_3;
        D_8027A1AC = M2C_FIELD(*((M2C_UNK *)((s8 *)&D_802C4CD0 + var_v1)), f32 *, 0x88);
block_25:
        sEffectTrackCell = findCellAtPoint(sEffectTrackCell, var_a1_2, var_a2);
        updateEffectTrackHeight();
        goto block_26;
    case 11:
        copyVec3(&D_8027A1A4, *((M2C_UNK *)((s8 *)&D_802C4CD0 + (D_8027A0DB * 0x330))) + 0x24);
        temp_ft0_3 = (D_8027A0F0 * D_8027A0EC) + ((1.0f - D_8027A0F0) * D_8027A0E8);
        D_8027A1A8 += 15.0f;
        D_8027A0E8 = temp_ft0_3;
        lerpVec3At(&sp18, &D_8027A194.value, &D_8027A1A4, temp_ft0_3);
        copyVec3(&D_8027A194.value, &sp18);
        var_a1_2 = D_8027A194.value;
        var_a2 = D_8027A1A0;
        goto block_25;
    case 12:
    case 13:
        temp_fv0 = D_8027A1D4 + D_8027A1D8;
        D_8027A1D4 = temp_fv0;
        if (temp_fv0 > 1.0f) {
            D_8027A1D4 = 1.0f;
        }
        lerpVec3At(&D_8027A194.value, (D_8027A1DC * 0x18) + &gControllerSlotTable, (D_8027A1E0 * 0x18) + &gControllerSlotTable, D_8027A1D4);
        effectTrackParam0 = lerpAngle16(*((M2C_UNK *)((s8 *)&D_80279E8E + (D_8027A1DC * 0x18))), *((M2C_UNK *)((s8 *)&D_80279E8E + (D_8027A1E0 * 0x18))), D_8027A1D4) & 0xFFFF;
        effectTrackParam1 = lerpAngle16(*((M2C_UNK *)((s8 *)&D_80279E92 + (D_8027A1DC * 0x18))), *((M2C_UNK *)((s8 *)&D_80279E92 + (D_8027A1E0 * 0x18))), D_8027A1D4) & 0xFFFF;
        effectTrackParam2 = lerpAngle16(*((M2C_UNK *)((s8 *)&D_80279E96 + (D_8027A1DC * 0x18))), *((M2C_UNK *)((s8 *)&D_80279E96 + (D_8027A1E0 * 0x18))), D_8027A1D4) & 0xFFFF;
        goto block_16;
    case 14:
        temp_fv0_2 = D_8027A1D4 + D_8027A1D8;
        D_8027A1D4 = temp_fv0_2;
        if (temp_fv0_2 > 1.0f) {
            D_8027A1D4 = 1.0f;
        }
        lerpVec3At(&D_8027A194.value, (D_8027A1DC * 0x18) + &gControllerSlotTable, (D_8027A1E0 * 0x18) + &gControllerSlotTable, D_8027A1D4);
        copyVec3(&D_8027A1A4, *((M2C_UNK *)((s8 *)&D_802C4CD0 + (D_8027A0DB * 0x330))) + 0x24);
        var_a1_2 = D_8027A194.value;
        var_a2 = D_8027A1A0;
        D_8027A1A8 += 5.0f;
        goto block_25;
    case 15:
        D_8027A1CC += D_8027A1C8;
        sp10 = M2C_FIELD(&effectTrackPos, f32 *, 0);
        sp14 = M2C_FIELD(&effectTrackPos, f32 *, 8);
        temp_fv0_3 = vec2LengthSafe(&sp10);
        var_ft0_2 = temp_fv0_3;
        if (var_ft0_2 < 1.0f) {
            var_ft0_2 = 1.0f;
        }
        vec2Scale(&sp10, (temp_fv0_3 + ((25.0f - temp_fv0_3) * 0.05f)) / var_ft0_2);
        M2C_FIELD(&effectTrackPos, f32 *, 0) = sp10;
        M2C_FIELD(&effectTrackPos, f32 *, 8) = sp14;
        rotateVec2ByAngle(&sp10, D_8027A1CC);
        var_fv1 = (D_8027A1C0 * 0.95f) + 0.7f;
        var_v1 = D_8027A0DB * 0x330;
        D_8027A1C0 = var_fv1;
        var_ft0 = M2C_FIELD(*((M2C_UNK *)((s8 *)&D_802C4CD0 + var_v1)), f32 *, 0x84) + sp10;
        D_8027A194.value = var_ft0;
        var_v0 = *((M2C_UNK *)((s8 *)&D_802C4CD0 + var_v1));
        goto block_24;
    }
}
