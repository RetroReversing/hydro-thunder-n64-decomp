extern u8 gSineTable[];
f32 safeSqrt(f32);
s32 atan2Angle16(f32, f32);

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define TBL(x) (*(f32 *)((u8 *)gSineTable + ((((s32)(x)) >> 2) & 0x3FFC)))

void *func_8020159C(void *arg0, void *arg1, void *arg2, f32 arg3) {
    f32 dot;
    f32 inv;
    f32 absd;
    f32 angle;
    f32 k0;
    f32 k1;
    f32 sn;

    dot = (M2C_FIELD(arg1, f32 *, 0) * M2C_FIELD(arg2, f32 *, 0)) + (M2C_FIELD(arg1, f32 *, 4) * M2C_FIELD(arg2, f32 *, 4)) + (M2C_FIELD(arg1, f32 *, 8) * M2C_FIELD(arg2, f32 *, 8)) + (M2C_FIELD(arg1, f32 *, 0xC) * M2C_FIELD(arg2, f32 *, 0xC));
    if ((1.0f - dot) > 0.0001f) {
        sn = safeSqrt(1.0f - (dot * dot));
        inv = 1.0f / sn;
        absd = dot;
        if (!(dot >= 0.0f)) {
            absd = -dot;
        }
        angle = (f32) atan2Angle16(sn, absd);
        k0 = TBL(angle * arg3) * inv;
        k1 = TBL(angle - (angle * arg3)) * inv;
    } else {
        k0 = arg3;
        k1 = 1.0f - arg3;
    }
    if (dot < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0) = (k1 * M2C_FIELD(arg1, f32 *, 0)) + (k0 * -M2C_FIELD(arg2, f32 *, 0));
        M2C_FIELD(arg0, f32 *, 4) = (k1 * M2C_FIELD(arg1, f32 *, 4)) + (k0 * -M2C_FIELD(arg2, f32 *, 4));
        M2C_FIELD(arg0, f32 *, 8) = (k1 * M2C_FIELD(arg1, f32 *, 8)) + (k0 * -M2C_FIELD(arg2, f32 *, 8));
        M2C_FIELD(arg0, f32 *, 0xC) = (k1 * M2C_FIELD(arg1, f32 *, 0xC)) + (k0 * -M2C_FIELD(arg2, f32 *, 0xC));
    } else {
        M2C_FIELD(arg0, f32 *, 0) = (k1 * M2C_FIELD(arg1, f32 *, 0)) + (k0 * M2C_FIELD(arg2, f32 *, 0));
        M2C_FIELD(arg0, f32 *, 4) = (k1 * M2C_FIELD(arg1, f32 *, 4)) + (k0 * M2C_FIELD(arg2, f32 *, 4));
        M2C_FIELD(arg0, f32 *, 8) = (k1 * M2C_FIELD(arg1, f32 *, 8)) + (k0 * M2C_FIELD(arg2, f32 *, 8));
        M2C_FIELD(arg0, f32 *, 0xC) = (k1 * M2C_FIELD(arg1, f32 *, 0xC)) + (k0 * M2C_FIELD(arg2, f32 *, 0xC));
    }
    return arg0;
}
