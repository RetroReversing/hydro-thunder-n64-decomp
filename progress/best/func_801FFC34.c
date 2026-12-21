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

f32 evalActorRangeCurve(void *);                          /* extern */
s32 func_801F3434(void *);                          /* extern */
s32 findBoundsNodeAt(s32 **, s32 *, s32);              /* extern */
s32 sampleTrackNode(s32 **, s32 *, void *, s32);      /* extern */
M2C_UNK func_801FF658(s32 *, s32 *, void *, M2C_UNK); /* extern */
M2C_UNK updateTrackSample(s32 *, s32 *, void *);        /* extern */
M2C_UNK func_801FF980();             /* extern */
s32 func_801FFA88(void *);                          /* extern */

void func_801FFC34(void *arg0) {
    s32 sp10[2];
    s32 sp18;
    s32 *sp20;
    s32 *sp24;
    s32 temp_v1;
    void *temp_s0;
    void *temp_v0;
    void *var_a0;

    var_a0 = arg0;
    temp_s0 = var_a0;
    if (M2C_FIELD(temp_s0, s32 *, 0x164) & 0x8000) {
        func_801FF980(NULL);
        temp_v1 = M2C_FIELD(temp_s0, s32 *, 0x164);
        var_a0 = (void *)0xFFFF7FFF;
        M2C_FIELD(temp_s0, s32 *, 0x108) = 1;
        M2C_FIELD(temp_s0, s32 *, 0x164) = (s32) (temp_v1 & 0xFFFF7FFF);
    }
    if (func_801F3434(var_a0) != 0) {
        temp_v0 = M2C_FIELD(temp_s0, M2C_UNK **, 0x50);
        sp10[0] = M2C_FIELD(temp_v0, s32 *, 0x84);
        sp10[1] = M2C_FIELD(temp_v0, s32 *, 0x88);
        if (findBoundsNodeAt(&sp20, sp10, M2C_FIELD(temp_s0, s32 *, 0xEC)) != 0) {
            if (*sp20 & 0x10000) {
                goto block_15;
            }
            if ((M2C_FIELD(temp_s0, s32 *, 0x164) & 0x24) == 0x24) {
                if (M2C_FIELD(temp_s0, f32 *, 0x24) == 0.0f) {
                    goto block_17;
                }
                goto block_19;
            }
            if (func_801FFA88(temp_s0) != 0) {
                if ((M2C_FIELD(temp_s0, s32 *, 0x108) == 0) && (M2C_FIELD(temp_s0, s32 *, 0) & 1)) {
                    goto block_20;
                }
                goto block_17;
            }
block_15:
            updateTrackSample(sp20, sp10, temp_s0 + 0xE4);
            goto block_19;
        }
block_17:
        if (sampleTrackNode(&sp24, &sp18, temp_s0, M2C_FIELD(temp_s0, s32 *, 0xEC)) != 0) {
            func_801FF658(sp24, &sp18, temp_s0, 1);
            updateTrackSample(sp24, &sp18, temp_s0 + 0xE4);
            func_801FF980(temp_s0, 1);
        }
        goto block_19;
    }
block_19:
    if (M2C_FIELD(temp_s0, s32 *, 0) & 1) {
block_20:
        M2C_FIELD(temp_s0, f32 *, 0x148) = evalActorRangeCurve(temp_s0);
    }
}
