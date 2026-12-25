void *copyVec3Triple(void *, void *);
void *allocObject(s32);
extern void func_801B1E2C(u8 *);

typedef struct {
    s32 total;
    s32 step;
    s32 count;
    u8 vecs[0x24];
} Spin;

void func_801B1D48(s32 arg0, u8 *arg1, u32 arg2, s32 arg3) {
    Spin *spin;

    spin = allocObject(0x30);
    if (spin != NULL) {
        *(void (**)(u8 *))(arg1 + 0xA8) = func_801B1E2C;
        *(Spin **)(arg1 + 0x10) = spin;
        switch (arg2) {
        case 2:
            spin->step = 0x1B4;
            break;
        case 3:
            spin->step = 0xDA;
            break;
        case 1:
            spin->step = 0x888;
            break;
        case 4:
            spin->step = 0x6D;
            break;
        }
        spin->count = arg0;
        spin->total = arg3 * spin->step;
        copyVec3Triple(spin->vecs, arg1 + 0x30);
    }
}
