extern s32 D_8025F520;
extern s32 D_8025F59C;
extern s32 gSystemsReady;
extern s32 gScreenWidth;
extern s32 gScreenHeight;
extern void *gGfxCursor;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    s32 m20;
    s32 m24;
    s32 m28;
    s32 m2C;
} Rec_func_8020A8C4_temp_a2;

void func_8020A8C4(void) {
    s32 temp_a1;
    s32 temp_v1;
    void *temp_a2;

    temp_v1 = 0xE3000A01;
    temp_a2 = gGfxCursor;
    (((Rec_func_8020A8C4_temp_a2 *) temp_a2)->m10) = 0xE200001C;
    gGfxCursor = temp_a2 + 8;
    (((Rec_func_8020A8C4_temp_a2 *) temp_a2)->m0) = 0xE7000000;
    gGfxCursor = temp_a2 + 0x10;
    (((Rec_func_8020A8C4_temp_a2 *) temp_a2)->mC) = 0x300000;
    gGfxCursor = temp_a2 + 0x18;
    temp_a1 = gScreenWidth - 1;
    gGfxCursor = temp_a2 + 0x20;
    (((Rec_func_8020A8C4_temp_a2 *) temp_a2)->m8) = temp_v1;
    (((Rec_func_8020A8C4_temp_a2 *) temp_a2)->m4) = 0;
    (((Rec_func_8020A8C4_temp_a2 *) temp_a2)->m14) = 0;
    (((Rec_func_8020A8C4_temp_a2 *) temp_a2)->m18) = (s32) ((temp_a1 & 0xFFF) | 0xFF100000);
    (((Rec_func_8020A8C4_temp_a2 *) temp_a2)->m1C) = (s32) (*(&D_8025F520 + (D_8025F59C * 4)) - 0x80000000);
    if (gSystemsReady != 0) {
        gGfxCursor = temp_a2 + 0x28;
        (((Rec_func_8020A8C4_temp_a2 *) temp_a2)->m20) = 0xF7000000;
        gGfxCursor = temp_a2 + 0x30;
        (((Rec_func_8020A8C4_temp_a2 *) temp_a2)->m24) = 0x10001;
        (((Rec_func_8020A8C4_temp_a2 *) temp_a2)->m2C) = 0;
        (((Rec_func_8020A8C4_temp_a2 *) temp_a2)->m28) = (s32) (((temp_a1 & 0x3FF) << 0xE) | ((((gScreenHeight - 1) & 0x3FF) * 4) | 0xF6000000));
    }
}
