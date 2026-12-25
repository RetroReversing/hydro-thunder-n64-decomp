s32 getLocalVehicle(void);
void *findCellAtPoint(s32, f32, f32);
void updateLocalVehicle(void);
void initContactNode(void *, f32 *);
f32 sampleSurfaceHeight(void *, f32, f32);

typedef struct {
    u8 pad0[8];
    f32 m8;
    f32 mC;
} Heading;

typedef struct {
    u8 pad0[4];
    Heading *m4;
} Src;

void func_801FF658(Src *arg0, f32 *arg1, u8 *arg2, s32 arg3) {
    f32 sp10[12];
    void *cell;
    f32 h;

    cell = findCellAtPoint(*(s32 *) (arg2 + 0xE4), arg1[0], arg1[1]);
    sp10[0] = arg1[0];
    sp10[2] = arg1[1];
    if (arg3 != 0) {
        h = *(f32 *) (*(u8 **) (arg2 + 0x54) + 0x44) * *(f32 *) (*(u8 **) (arg2 + 0x50) + 0x54);
        sp10[1] = sampleSurfaceHeight(cell, arg1[0], arg1[1]) + 30.0f - h;
    } else {
        sp10[1] = sampleSurfaceHeight(cell, arg1[0], arg1[1]);
    }
    sp10[3] = arg0->m4->m8;
    sp10[4] = 0;
    sp10[5] = arg0->m4->mC;
    sp10[6] = 0;
    sp10[7] = 1.0f;
    sp10[8] = 0;
    sp10[9] = -arg0->m4->mC;
    sp10[10] = 0;
    sp10[11] = arg0->m4->m8;
    initContactNode(arg2 + 0xE4, sp10);
    if ((s32) (arg2 + 0xE4) == getLocalVehicle()) {
        updateLocalVehicle();
    }
}
