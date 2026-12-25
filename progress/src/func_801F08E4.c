extern f32 identityMatrix3x3;

void *func_801F08E4(void *arg0) {
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    s32 i;
    s32 off;
    i = 0;
    do {
        off = i * 12;
        temp_fv0 = *(f32 *) ((u8 *) &identityMatrix3x3 + off);
        temp_fv1 = *(f32 *) ((u8 *) &identityMatrix3x3 + off + 4);
        temp_ft0 = *(f32 *) ((u8 *) &identityMatrix3x3 + off + 8);
        *(f32 *) ((u8 *) arg0 + 0xC + i * 12) = temp_fv0;
        *(f32 *) ((u8 *) arg0 + 0x10 + i * 12) = temp_fv1;
        *(f32 *) ((u8 *) arg0 + 0x14 + i * 12) = temp_ft0;
        i++;
    } while (i < 3);
    return arg0;
}
