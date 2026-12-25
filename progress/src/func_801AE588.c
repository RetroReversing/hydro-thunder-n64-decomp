typedef struct { s32 m0; char pad4[0x32C]; } Slot;
typedef struct { char pad0[0x10]; s32 mask; } Obj;
extern u8 D_802B4648;
extern u8 D_802BA990[];
extern Slot effectSlots[];
extern Slot gEffectRecords[];

s32 func_801AE588(Obj *arg0, Slot **arg1) {
    u32 i;
    u8 idx;
    s32 bit;

    for (i = 0; i < D_802B4648; i++) {
        idx = D_802BA990[i];
        if (effectSlots[idx].m0 & 1) {
            bit = 1 << idx;
            if (!(arg0->mask & bit)) {
                *arg1 = &gEffectRecords[idx];
                return 1;
            }
        }
    }
    return 0;
}
