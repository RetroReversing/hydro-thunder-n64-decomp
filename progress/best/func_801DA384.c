f32 func_801DA384(void *arg0, s32 arg1) {
    f32 ft0;
    f32 ft1;
    f32 ft2;
    f32 fv0;
    f32 fv1;
    u8 *a;

    a = (u8 *)arg0;
    switch (arg1) {
    case 0:
        ft1 = *(f32 *)(a + 0x8);
        ft0 = *(f32 *)(a + 0x1C) - *(f32 *)(a + 0x4);
        ft2 = (*(f32 *)(a + 0x20) - ft1) * (*(f32 *)(a + 0x10) - *(f32 *)(a + 0x4));
        fv0 = *(f32 *)(a + 0x14);
        break;
    case 1:
        ft1 = *(f32 *)(a + 0x8);
        ft2 = (*(f32 *)(a + 0x20) - ft1) * (*(f32 *)(a + 0xC) - *(f32 *)(a + 0x0));
        ft0 = *(f32 *)(a + 0x18) - *(f32 *)(a + 0x0);
        fv0 = *(f32 *)(a + 0x14);
        break;
    case 2:
        ft1 = *(f32 *)(a + 0x4);
        ft2 = (*(f32 *)(a + 0x1C) - ft1) * (*(f32 *)(a + 0xC) - *(f32 *)(a + 0x0));
        ft0 = *(f32 *)(a + 0x18) - *(f32 *)(a + 0x0);
        fv0 = *(f32 *)(a + 0x10);
        break;
    default:
        fv1 = ft2 - ft0;
        return 1.0f / fv1;
    }
    fv0 = fv0 - ft1;
    ft0 = ft0 * fv0;
    fv1 = ft2 - ft0;
    return 1.0f / fv1;
}
