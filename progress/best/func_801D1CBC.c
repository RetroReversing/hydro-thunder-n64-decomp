s32 func_801D1CBC(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    u8 *p;
    f32 ft;
    f32 fv;

    switch (arg1) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
        if (arg3 != 0) {
            p = (u8 *) arg0 + arg2 * 4;
            ft = *(f32 *) (p + 0x30);
            ft = ft + ((ft * 0.1479625f) + 0.01f);
            *(f32 *) (p + 0x30) = ft;
            fv = ft * -32768.0f;
            *(s32 *) (p + 0x18) = (s32) fv;
            return 0;
        }
        p = (u8 *) arg0 + arg2 * 4;
        ft = *(f32 *) (p + 0x30);
        ft = ft + ((ft * 0.1479625f) + 0.01f);
        *(f32 *) (p + 0x30) = ft;
        fv = -47684.0f - (ft * -32768.0f);
        *(s32 *) (p + 0x18) = (s32) fv;
        return 0;
    case 20:
        *(s32 *) ((u8 *) arg0 + arg2 * 4 + 0x30) = 0;
        /* fallthrough */
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    case 29:
    case 30:
    case 31:
    case 32:
    case 33:
    case 34:
    case 35:
    case 36:
    case 37:
    case 38:
    case 39:
        if (arg3 != 0) {
            p = (u8 *) arg0 + arg2 * 4;
            *(f32 *) (p + 0x30) = *(f32 *) (p + 0x30) + 0.05f;
            ft = *(f32 *) (p + 0x30);
            fv = (ft * -14924.0f) + -32768.0f;
            *(s32 *) (p + 0x18) = (s32) fv;
            return 0;
        }
        p = (u8 *) arg0 + arg2 * 4;
        ft = *(f32 *) (p + 0x30) + 0.05f;
        *(f32 *) (p + 0x30) = ft;
        fv = -14924.0f - (ft * -14924.0f);
        *(s32 *) (p + 0x18) = (s32) fv;
        return 0;
    default:
        if ((s32) arg1 >= 0x28) {
            return arg3;
        }
        return 0;
    }
}
