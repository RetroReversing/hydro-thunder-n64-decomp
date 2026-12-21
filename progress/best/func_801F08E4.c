extern f32 defaultBlockTemplate;

void *func_801F08E4(void *arg0) {
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    s32 i;
    s32 off;

    i = 0;
    off = 0;
    do {
        temp_fv0 = *(f32 *) ((u8 *) &defaultBlockTemplate + off);
        temp_fv1 = *(f32 *) ((u8 *) &defaultBlockTemplate + off + 4);
        temp_ft0 = *(f32 *) ((u8 *) &defaultBlockTemplate + off + 8);
        off += 6;
        off += 6;
        *(f32 *) ((u8 *) arg0 + 0xC + i * 12) = temp_fv0;
        *(f32 *) ((u8 *) arg0 + 0x10 + i * 12) = temp_fv1;
        *(f32 *) ((u8 *) arg0 + 0x14 + i * 12) = temp_ft0;
        i += 1;
    } while (i < 3);
    return arg0;
}
