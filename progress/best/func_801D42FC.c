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

void func_801EA3F8(s32 *, s32, s32, s32); /* matched callee */
void * initFixedNode(void *, f32, f32, f32); /* matched callee */
void matrixPushConcat(s32); /* matched callee */
M2C_UNK drawSpinningPartOffset(void *, void *);              /* extern */
s32 findLodByDistance(s32, s32 *);                      /* extern */
M2C_UNK func_801EA3B0(s32 *, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK initRotatedNode(M2C_UNK *, s32, M2C_UNK, s32, f32); /* extern */
M2C_UNK matrixPop();                            /* extern */
M2C_UNK matrixPopN(M2C_UNK);                     /* extern */
extern s32 D_80259CF0;
extern s32 D_802795E0;
extern s32 D_802795E4;
extern s32 D_802795E8;
extern s32 D_802795EC;
extern s32 D_802795F0;
extern s32 gSineIndex;

void func_801D42FC(s32 *arg0) {
    u8 sp18[0x70];
    s32 sp88;
    f32 temp_fs0;
    f32 temp_fs2;
    s16 temp_v1;
    s32 var_a1;
    s32 var_s3;
    u16 temp_v1_2;
    void *temp_s0;
    void *temp_s2;

    temp_s2 = M2C_FIELD(arg0, M2C_UNK **, 0x10);
    temp_s0 = M2C_FIELD(temp_s2, M2C_UNK **, 0x5C);
    var_s3 = 0;
    if (M2C_FIELD(temp_s2, u16 *, 0x5A) != 0) {
        if ((M2C_FIELD(temp_s2, s32 *, 0x164) & 0x1000) && (gSineIndex & 4)) {
            D_80259CF0 = 1;
        }
        temp_v1 = M2C_FIELD(temp_s2, s16 *, 0x58);
        if (temp_v1 != 1) {
            if (temp_v1 >= 2) {
                if (temp_v1 != 2) {

            } else {
                func_801EA3F8(arg0, M2C_FIELD(temp_s0, s32 *, 0x44), 0xF, 1);
            }
            } else {
                if (temp_v1 != 0) {

                } else {
                    temp_v1_2 = M2C_FIELD(temp_s0, u16 *, 4);
                    if (temp_v1_2 == 2) {
                        var_a1 = M2C_FIELD(temp_s0, s32 *, 0x48);
                    } else if (temp_v1_2 == 0) {
                        var_a1 = M2C_FIELD(temp_s0, s32 *, 0x44);
                    } else {
                        var_a1 = M2C_FIELD(temp_s0, s32 *, 0x4C);
                        if ((u16) M2C_FIELD(temp_s2, u16 *, 0x5A) >= 2U) {
                            var_s3 = 1;
                        }
                    }
                    func_801EA3B0(arg0, var_a1, 0xF, 1);
                    if (var_s3 != 0) {
                        func_801EA3B0(arg0, M2C_FIELD(temp_s0, s32 *, 0x14), 0xF, 1);
                        func_801EA3B0(arg0, M2C_FIELD(temp_s0, s32 *, 0x18), 0xF, 1);
                        temp_fs0 = M2C_FIELD(temp_s0, f32 *, 8);
                        initFixedNode(sp18, temp_fs0, 0.0f, 0.0f);
                        matrixPushConcat((s32) sp18);
                        func_801EA3B0(arg0, D_802795E0, 0xF, 1);
                        temp_fs2 = M2C_FIELD(temp_s0, f32 *, 0xC);
                        initFixedNode(sp18, 0.0f, 0.0f, temp_fs2);
                        matrixPushConcat((s32) sp18);
                        func_801EA3B0(arg0, D_802795EC, 0xF, 1);
                        matrixPopN(2);
                        initFixedNode(sp18, -temp_fs0, 0.0f, 0.0f);
                        matrixPushConcat((s32) sp18);
                        func_801EA3B0(arg0, D_802795E4, 0xF, 1);
                        initFixedNode(sp18, 0.0f, 0.0f, temp_fs2);
                        matrixPushConcat((s32) sp18);
                        func_801EA3B0(arg0, D_802795F0, 0xF, 1);
                        matrixPopN(2);
                    }
                    initRotatedNode(sp18, M2C_FIELD(temp_s0, s32 *, 0x24), 0, M2C_FIELD(temp_s0, s32 *, 0x28), 0.0f);
                    matrixPushConcat((s32) sp18);
                    func_801EA3B0(arg0, D_802795E8, 0xF, 1);
                    matrixPop();
                    goto block_21;
                }
            }
        } else {
            func_801EA3B0(arg0, findLodByDistance(M2C_FIELD(temp_s0, s32 *, 0x44), &sp88), 0xF, 1);
            if (sp88 == 0) {
block_21:
                drawSpinningPartOffset(temp_s0, temp_s2);
            }
        }
        if (M2C_FIELD(temp_s2, s32 *, 0x164) & 0x1000) {
            D_80259CF0 = 0;
        }
    }
}
