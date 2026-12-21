typedef struct {
    u32 m0;
    u8 *m4;
    s32 *m8;
} Rec;

s32 func_801F34D0(Rec *arg0, u32 arg1) {
    s32 *var_v0;
    u32 count;
    u32 i;
    u8 *flags;
    u32 mask;

    if ((((arg1 >> 8) & 1) | (arg1 == 0)) != 0) {
        count = arg0->m0;
        i = 0;
        if (count != 0) {
            flags = arg0->m4;
            do {
                if ((flags[i] & 0xF8) == 0) {
                    var_v0 = arg0->m8 + i;
                    goto found;
                }
                i++;
            } while (i < count);
        }
    } else if (arg1 & 0x200) {
        count = arg0->m0;
        i = 0;
        if (count != 0) {
            flags = arg0->m4;
            do {
                if ((flags[i] & 7) == 0) {
                    var_v0 = arg0->m8 + i;
                    goto found;
                }
                i++;
            } while (i < count);
        }
    } else if (arg1 & 0xF8) {
        count = arg0->m0;
        i = 0;
        if (count != 0) {
            do {
                i++;
            } while (i < count);
        }
    } else {
        mask = arg1 & 7;
        if (mask != 0) {
            count = arg0->m0;
            i = 0;
            if (count != 0) {
                flags = arg0->m4;
                do {
                    if (flags[i] & 7 & mask) {
                        var_v0 = arg0->m8 + i;
                        goto found;
                    }
                    i++;
                } while (i < count);
            }
        }
    }
    var_v0 = arg0->m8;
found:
    return *var_v0;
}
