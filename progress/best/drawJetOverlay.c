/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK drawPartList(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK buildViewMatrix(M2C_UNK *, s32);              /* extern */
M2C_UNK initScaleNode(M2C_UNK *, f32);              /* extern */
M2C_UNK matrixPushConcat(M2C_UNK *);                   /* extern */
M2C_UNK matrixPop();                            /* extern */
M2C_UNK matrixPopN(M2C_UNK);                     /* extern */
M2C_UNK applyNodeCombineOp(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK setNodeRotationFromMatrix(M2C_UNK *);                   /* extern */
M2C_UNK buildYawTransform(M2C_UNK *);                   /* extern */
M2C_UNK randomFloat01();                            /* extern */
extern void *D_802795F8;
extern M2C_UNK D_80279600;
extern M2C_UNK D_80279610;
extern void *D_80279620;
extern void *D_80279624;
extern void *D_80279628;
extern void *D_8027962C;
extern void *D_80279630;
extern void *D_80279634;
extern M2C_UNK D_80279640;
extern M2C_UNK D_80279688;
extern s32 D_802796A0[];
extern M2C_UNK sSideNodeLeft;
extern M2C_UNK sSideNodeRight;
extern M2C_UNK sJetNodes;
extern s32 gSineIndex;

void drawJetOverlay(void *arg0) {
    u8 sp10[0x70];
    u8 sp80[0xA8];
    M2C_UNK *var_s4_2;
    f32 var_fv0;
    f32 var_fv0_2;
    s32 temp_v1;
    s32 var_s5;
    u16 temp_a1;
    u32 var_s0;
    void *temp_s1;
    void *temp_s2;
    void *var_a0;
    void *var_a0_2;
    void *var_s3;
    void *var_s4;

    temp_s2 = M2C_FIELD(arg0, M2C_UNK **, 0x3C);
    temp_s1 = M2C_FIELD(temp_s2, M2C_UNK **, 0x5C);
    buildViewMatrix(sp80, M2C_FIELD(temp_s2, s32 *, 0x50) + 0x24);
    matrixPushConcat(sp80);
    setNodeRotationFromMatrix(sp10);
    if (M2C_FIELD(temp_s1, s8 *, 0x36) != 0) {
        M2C_FIELD(M2C_FIELD(D_802795F8, M2C_UNK **, 0x10), s32 *, 8) = (s32) *((M2C_UNK *)((s8 *)&D_80279688 + (M2C_FIELD(temp_s1, u16 *, 0x38) * 4)));
        drawPartList(D_80279628, 0xF, 1);
        drawPartList(D_8027962C, 0xF, 1);
        applyNodeCombineOp(sp80, &sSideNodeLeft, sp10);
        matrixPushConcat(sp80);
        drawPartList(D_802795F8, 0xF, 1);
        matrixPop();
        applyNodeCombineOp(sp80, &sSideNodeRight, sp10);
        matrixPushConcat(sp80);
        var_a0 = D_802795F8;
        drawPartList(var_a0, 0xF, 1);
        matrixPop();
    } else if (M2C_FIELD(temp_s1, s8 *, 0x35) != 0) {
        temp_a1 = M2C_FIELD(temp_s1, u16 *, 0x38);
        if (temp_a1 < 7U) {
            M2C_FIELD(M2C_FIELD(D_80279620, M2C_UNK **, 0x10), s32 *, 8) = (s32) *((M2C_UNK *)((s8 *)&D_80279640 + (temp_a1 * 4)));
        } else {
            temp_v1 = M2C_FIELD(temp_s1, u16 *, 0x3A) * 4;
            var_s4 = *((M2C_UNK *)((s8 *)&D_80279600 + temp_v1));
            var_s3 = *((M2C_UNK *)((s8 *)&D_80279610 + temp_v1));
            M2C_FIELD(M2C_FIELD(D_80279634, M2C_UNK **, 0x10), s32 *, 8) = (s32) *((M2C_UNK *)((s8 *)&D_80279640 + (temp_a1 * 4)));
            M2C_FIELD(M2C_FIELD(var_s4, M2C_UNK **, 0x10), s32 *, 8) = (s32) *((M2C_UNK *)((s8 *)&D_80279640 + (M2C_FIELD(temp_s1, u16 *, 0x38) * 4)));
            M2C_FIELD(M2C_FIELD(var_s3, M2C_UNK **, 0x10), s32 *, 8) = (s32) *((M2C_UNK *)((s8 *)&D_80279640 + (M2C_FIELD(temp_s1, u16 *, 0x38) * 4)));
        }
        drawPartList(D_80279628, 0xF, 1);
        drawPartList(D_8027962C, 0xF, 1);
        applyNodeCombineOp(sp80, &sSideNodeLeft, sp10);
        matrixPushConcat(sp80);
        if ((u16) M2C_FIELD(temp_s1, u16 *, 0x38) < 7U) {
            drawPartList(D_80279630, 0xF, 1);
            var_a0_2 = D_80279620;
        } else {
            randomFloat01();
            drawPartList(D_80279630, 0xF, 1);
            if (M2C_FIELD(temp_s2, s16 *, 0x58) == 0) {
                drawPartList(var_s3, 0xF, 1);
                drawPartList(D_80279624, 0xF, 1);
                var_a0_2 = var_s4;
            } else {
                var_a0_2 = D_80279634;
            }
        }
        drawPartList(var_a0_2, 0xF, 1);
        matrixPop();
        applyNodeCombineOp(sp80, &sSideNodeRight, sp10);
        matrixPushConcat(sp80);
        if ((u16) M2C_FIELD(temp_s1, u16 *, 0x38) < 7U) {
            drawPartList(D_80279630, 0xF, 1);
            var_a0 = D_80279620;
        } else {
            drawPartList(D_80279630, 0xF, 1);
            if (M2C_FIELD(temp_s2, s16 *, 0x58) == 0) {
                drawPartList(var_s3, 0xF, 1);
                drawPartList(D_80279624, 0xF, 1);
                var_a0 = var_s4;
            } else {
                var_a0 = D_80279634;
            }
        }
        drawPartList(var_a0, 0xF, 1);
        matrixPop();
    }
    if (M2C_FIELD(temp_s1, s8 *, 0x34) != 0) {
        buildYawTransform(sp10);
        var_s0 = 0;
        var_s5 = 0x1B0;
        var_s4_2 = &sJetNodes;
        do {
            applyNodeCombineOp(sp80, var_s4_2, sp10);
            matrixPushConcat(sp80);
            if ((gSineIndex + var_s0) & 3) {
                var_fv0 = M2C_FIELD(temp_s1, f32 *, 0x2C) * 1.25f;
            } else {
                var_fv0 = M2C_FIELD(temp_s1, f32 *, 0x2C) * 1.5f;
            }
            initScaleNode(sp80, var_fv0);
            matrixPushConcat(sp80);
            M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_s1, M2C_UNK **, 0x30), M2C_UNK **, 0x10), s32 *, 8) = (s32) D_802796A0[M2C_FIELD((temp_s1 + var_s0), u8 *, 0x1C)];
            drawPartList(M2C_FIELD(temp_s1, M2C_UNK **, 0x30), 0xF, 1);
            if (1 != 0) {
                matrixPopN(2);
            } else {
                matrixPop();
            }
            applyNodeCombineOp(sp80, (var_s5 + (u8 *)&sJetNodes), sp10);
            matrixPushConcat(sp80);
            if (1 != 0) {
                if ((gSineIndex + var_s0) & 3) {
                    var_fv0_2 = M2C_FIELD(temp_s1, f32 *, 0x2C) * 1.25f;
                } else {
                    var_fv0_2 = M2C_FIELD(temp_s1, f32 *, 0x2C) * 1.5f;
                }
                initScaleNode(sp80, var_fv0_2);
                matrixPushConcat(sp80);
            }
            M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_s1, M2C_UNK **, 0x30), M2C_UNK **, 0x10), s32 *, 8) = (s32) D_802796A0[M2C_FIELD((temp_s1 + (var_s0 + 4)), u8 *, 0x1C)];
            drawPartList(M2C_FIELD(temp_s1, M2C_UNK **, 0x30), 0xF, 1);
            if (1 != 0) {
                matrixPopN(2);
                var_s5 += 0x6C;
            } else {
                var_s5 += 0x6C;
                matrixPop();
            }
            var_s0 += 1;
            var_s4_2 += 0x6C;
        } while (var_s0 < 4U);
    }
    matrixPop();
}
