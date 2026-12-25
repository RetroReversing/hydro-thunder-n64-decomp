typedef struct {
    /* 0x00 */ s32 *a;
    /* 0x04 */ s32 *b;
    /* 0x08 */ u8 pad8[0xC];
    /* 0x14 */ s32 ids[4];
} Rec;

extern u32 D_802B5AC0;
extern Rec *D_802B5C7C;

s32 func_8021F854(s32 arg0) {
    u32 i;
    u32 j;

    for (i = 0; i < D_802B5AC0; i++) {
        for (j = 0; j < 4; j++) {
            if (D_802B5C7C[i].ids[j] == arg0) {
                if (D_802B5C7C[i].a != NULL && D_802B5C7C[i].a[1] != 0) {
                    return D_802B5C7C[i].a[1];
                }
                if (D_802B5C7C[i].b != NULL && *D_802B5C7C[i].b != 0) {
                    return *D_802B5C7C[i].b;
                }
            }
        }
    }
    return 0;
}
