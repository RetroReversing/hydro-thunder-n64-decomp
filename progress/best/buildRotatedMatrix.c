extern u8 gSineTable[];

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define TBL(x) (*(f32 *)((u8 *)gSineTable + ((((s32)(x)) >> 2) & 0x3FFC)))

void * buildRotatedMatrix(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    f32 s1 = TBL(arg1);
    f32 c1 = TBL(arg1 + 0x4000);
    f32 s2 = TBL(arg2);
    f32 c2 = TBL(arg2 + 0x4000);
    f32 s3 = TBL(arg3);
    f32 c3 = TBL(arg3 + 0x4000);
    f32 ft3 = s2 * s3;
    f32 fa0 = s2 * c3;
    f32 ft2;

    M2C_FIELD(arg0, f32 *, 0x3C) = c2 * s3;
    M2C_FIELD(arg0, f32 *, 0x30) = (c1 * c3) + (ft3 * s1);
    M2C_FIELD(arg0, f32 *, 0x48) = (ft3 * c1) - (s1 * c3);
    M2C_FIELD(arg0, f32 *, 0x24) = arg4;
    ft2 = -arg4;
    M2C_FIELD(arg0, f32 *, 0x44) = -s2;
    M2C_FIELD(arg0, f32 *, 0x1C) = -s2;
    M2C_FIELD(arg0, f32 *, 4) = c2 * s3;
    M2C_FIELD(arg0, f32 *, 0x40) = c2 * c3;
    M2C_FIELD(arg0, f32 *, 0x10) = c2 * c3;
    M2C_FIELD(arg0, f32 *, 0x38) = s1 * c2;
    M2C_FIELD(arg0, f32 *, 0x18) = s1 * c2;
    M2C_FIELD(arg0, f32 *, 0x50) = c1 * c2;
    M2C_FIELD(arg0, f32 *, 0x20) = c1 * c2;
    M2C_FIELD(arg0, f32 *, 0x4C) = (fa0 * c1) + (s1 * s3);
    M2C_FIELD(arg0, f32 *, 0x14) = (fa0 * c1) + (s1 * s3);
    M2C_FIELD(arg0, f32 *, 0x34) = (fa0 * s1) - (c1 * s3);
    M2C_FIELD(arg0, f32 *, 0xC) = (fa0 * s1) - (c1 * s3);
    M2C_FIELD(arg0, f32 *, 0x28) = arg5;
    M2C_FIELD(arg0, f32 *, 0x2C) = arg6;
    M2C_FIELD(arg0, f32 *, 0) = (c1 * c3) + (ft3 * s1);
    M2C_FIELD(arg0, f32 *, 8) = (ft3 * c1) - (s1 * c3);
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, f32 *, 0x64) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x60) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x54) = (ft2 * M2C_FIELD(arg0, f32 *, 0x30)) - (arg5 * M2C_FIELD(arg0, f32 *, 0x3C)) - (arg6 * M2C_FIELD(arg0, f32 *, 0x48));
    M2C_FIELD(arg0, f32 *, 0x58) = (ft2 * M2C_FIELD(arg0, f32 *, 0x34)) - (arg5 * M2C_FIELD(arg0, f32 *, 0x40)) - (arg6 * M2C_FIELD(arg0, f32 *, 0x4C));
    M2C_FIELD(arg0, f32 *, 0x5C) = (ft2 * M2C_FIELD(arg0, f32 *, 0x38)) - (arg5 * M2C_FIELD(arg0, f32 *, 0x44)) - (arg6 * M2C_FIELD(arg0, f32 *, 0x50));
    return arg0;
}
