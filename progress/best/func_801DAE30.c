#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#endif

s8 func_801DA240();
f32 func_801DA384();
s32 func_801DAD70();
void *allocListBlock();
s32 vec3Sub();
s32 vec3Cross();
extern void *sTimedEntryList;
extern s32 D_8027A214;
extern void *D_802BA530;

void *func_801DAE30(void *arg0) {
    s32 sp60;
    s32 sp5C;
    s32 pad28[13];
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    struct { s32 sp28; s32 sp2C; s32 sp30; } stackBlock28;
    s32 sp38;
    s32 sp48;
    f32 sp58;
    s32 sp6C;
    s32 *sp74;
    s32 temp_a1;
    s32 temp_a3;
    s32 temp_s0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_s2;
    s32 var_t0;
    char *var_s4;
    u8 *temp_t2;
    void *temp_a2;
    void *temp_v0;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;

    D_8027A214 = M2C_FIELD(D_802BA530, s32 *, 0x194);
    sp6C = M2C_FIELD(D_802BA530, s32 *, 0x198);
    temp_v0 = allocListBlock((M2C_FIELD(arg0, u16 *, 0) << 6) | 0x10, 0x90001);
    if (temp_v0 == NULL) {
loop_1:
        goto loop_1;
    }
    M2C_FIELD(temp_v0, s32 *, 4) = 0xA;
    M2C_FIELD(temp_v0, s32 **, 0) = arg0;
    M2C_FIELD(temp_v0, s32 **, 8) = (void *) (temp_v0 + 0x10);
    M2C_FIELD(temp_v0, s32 **, 0xC) = (void *) sTimedEntryList;
    sTimedEntryList = temp_v0;
    var_s4 = M2C_FIELD(arg0, u16 **, 4);
    var_s2 = 0;
    if (M2C_FIELD(arg0, u16 *, 0) != 0) {
        sp74 = &sp1C;
        do {
            var_t0 = 0;
            temp_t2 = sp6C + (*(u16 *)var_s4 * 8);
            temp_v0_2 = (var_s2 & 0xFFFF) << 6;
            M2C_FIELD((temp_v0_2 + M2C_FIELD(temp_v0, s32 **, 8)), u8 *, 0x19) = (u8) *temp_t2;
loop_5:
            temp_v0_3 = var_t0 & 0xFFFF;
            temp_a2 = (temp_v0_3 * 2) + temp_t2;
            temp_a1 = temp_v0_3 * 0xC;
            M2C_FIELD((temp_v0_2 + M2C_FIELD(temp_v0, s32 **, 8) + temp_a1), f32 *, 0x1C) = (f32) (*(s32 *)((M2C_FIELD(temp_a2, u16 *, 2) * 6) + D_8027A214) * 2);
            M2C_FIELD((temp_v0_2 + M2C_FIELD(temp_v0, s32 **, 8) + temp_a1), f32 *, 0x20) = (f32) (M2C_FIELD(((M2C_FIELD(temp_a2, u16 *, 2) * 6) + D_8027A214), s16 *, 2) * 2);
            var_t0 += 1;
            M2C_FIELD((temp_v0_2 + M2C_FIELD(temp_v0, s32 **, 8) + temp_a1), f32 *, 0x24) = (f32) (M2C_FIELD(((M2C_FIELD(temp_a2, u16 *, 2) * 6) + D_8027A214), s16 *, 4) * 2);
            if ((u32) (var_t0 & 0xFFFF) < 3U) {
                goto loop_5;
            }
            temp_s0 = (var_s2 & 0xFFFF) << 6;
            *(s32 *)(temp_s0 + M2C_FIELD(temp_v0, s32 **, 8)) = -1;
            temp_v0_4 = temp_s0 + M2C_FIELD(temp_v0, s32 **, 8);
            sp10 = M2C_FIELD(temp_v0_4, f32 *, 0x1C);
            sp14 = M2C_FIELD(temp_v0_4, f32 *, 0x20);
            sp18 = M2C_FIELD(temp_v0_4, f32 *, 0x24);
            temp_v0_5 = temp_s0 + M2C_FIELD(temp_v0, s32 **, 8);
            sp1C = M2C_FIELD(temp_v0_5, s32 *, 0x28);
            sp20 = M2C_FIELD(temp_v0_5, s32 *, 0x2C);
            sp24 = M2C_FIELD(temp_v0_5, s32 *, 0x30);
            temp_v0_6 = temp_s0 + M2C_FIELD(temp_v0, s32 **, 8);
            temp_a3 = M2C_FIELD(temp_v0_6, s32 *, 0x38);
            stackBlock28.sp28 = M2C_FIELD(temp_v0_6, s32 *, 0x34);
            stackBlock28.sp2C = temp_a3;
            stackBlock28.sp30 = M2C_FIELD(temp_v0_6, s32 *, 0x3C);
            vec3Sub(&sp38, &stackBlock28, &sp10, temp_a3);
            vec3Sub(&sp48, sp74, &sp10);
            vec3Cross(&sp58, &sp48, &sp38);
            if (func_801DAD70(&sp58) != 0) {
                M2C_FIELD((temp_s0 + M2C_FIELD(temp_v0, s32 **, 8)), f32 *, 4) = sp58;
                M2C_FIELD((temp_s0 + M2C_FIELD(temp_v0, s32 **, 8)), f32 *, 8) = sp5C;
                M2C_FIELD((temp_s0 + M2C_FIELD(temp_v0, s32 **, 8)), f32 *, 0xC) = sp60;
                M2C_FIELD((temp_s0 + M2C_FIELD(temp_v0, s32 **, 8)), s8 *, 0x18) = func_801DA240(M2C_FIELD(temp_v0, s32 **, 8) + temp_s0 + 4);
                M2C_FIELD((temp_s0 + M2C_FIELD(temp_v0, s32 **, 8)), f32 *, 0x14) = func_801DA384(&sp10, M2C_FIELD((temp_s0 + M2C_FIELD(temp_v0, s32 **, 8)), u8 *, 0x18));
                M2C_FIELD((temp_s0 + M2C_FIELD(temp_v0, s32 **, 8)), f32 *, 0x10) = (f32) -((sp10 * sp58) + (sp14 * sp5C) + (sp18 * sp60));
            } else {
                temp_v0_7 = temp_s0 + M2C_FIELD(temp_v0, s32 **, 8);
                M2C_FIELD(temp_v0_7, f32 *, 0xC) = 0.0f;
                M2C_FIELD(temp_v0_7, f32 *, 8) = 0.0f;
                M2C_FIELD(temp_v0_7, f32 *, 4) = 0.0f;
                M2C_FIELD((temp_s0 + M2C_FIELD(temp_v0, s32 **, 8)), u8 *, 0x18) = 0xFF;
                temp_v0_8 = temp_s0 + M2C_FIELD(temp_v0, s32 **, 8);
                M2C_FIELD(temp_v0_8, f32 *, 0x10) = 0.0f;
                M2C_FIELD(temp_v0_8, f32 *, 0x14) = 0.0f;
            }
            var_s2 += 1;
            var_s4 += 2;
        } while ((u32) (var_s2 & 0xFFFF) < (u16) M2C_FIELD(arg0, u16 *, 0));
    }
    return temp_v0;
}
