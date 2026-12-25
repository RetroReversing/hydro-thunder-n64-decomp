typedef struct {
    u32 m0;
    u8 *m4;
    s32 *m8;
} Rec;

s32 lookupSlotValue(Rec *arg0, u32 arg1) {
    u32 i;
    u32 mask;

    if (((arg1 >> 8) & 1) | (arg1 == 0)) {
        for (i = 0; i < arg0->m0; i++) {
            if (!(arg0->m4[i] & 0xF8)) {
                return arg0->m8[i];
            }
        }
    } else if (arg1 & 0x200) {
        for (i = 0; i < arg0->m0; i++) {
            if (!(arg0->m4[i] & 7)) {
                return arg0->m8[i];
            }
        }
    } else if (arg1 & 0xF8) {
        mask = arg1 & 7;
        for (i = 0; i < arg0->m0; i++) {
            if (arg0->m4[i] & mask & 0xF8) {
                return arg0->m8[i];
            }
        }
    } else if (arg1 & 7) {
        mask = arg1 & 7;
        for (i = 0; i < arg0->m0; i++) {
            if (arg0->m4[i] & 7 & mask) {
                return arg0->m8[i];
            }
        }
    }
    return arg0->m8[0];
}
