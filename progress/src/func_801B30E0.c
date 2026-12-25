extern s32 *D_80275028;

void func_801B30E0(s32 arg0, s32 arg1, s32 arg2) {
    if (D_80275028 != NULL) {
        if (arg2 != 0) {
            switch ((u32) arg1) {
            case 0:
                *D_80275028 |= 1;
                break;
            case 1:
                *D_80275028 |= 2;
                break;
            case 2:
                *D_80275028 |= 4;
                break;
            }
        } else {
            switch ((u32) arg1) {
            case 0:
                if (*D_80275028 & 1) {
                    *D_80275028 ^= 1;
                }
                break;
            case 1:
                if (*D_80275028 & 2) {
                    *D_80275028 ^= 2;
                }
                break;
            case 2:
                if (*D_80275028 & 4) {
                    *D_80275028 ^= 4;
                }
                break;
            }
        }
    }
}
