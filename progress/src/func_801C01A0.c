extern s32 slotSystemEnabled;
extern s32 slotUpdateFlagA;
extern s32 slotUpdateFlagB;
extern void *D_802769B4;

struct __rows_D_802769B4_8 { char pad[0x8]; u32 count; char p2[0x4]; struct { f32 m0; char p4[0x4]; } e[1]; };

s32 func_801C01A0(s32 arg0, f32 *arg1) {
    u32 index;

    index = arg0 & 0xBFFFFFFF;
    if (slotSystemEnabled != 0) {
        if ((slotUpdateFlagA == 0) && (slotUpdateFlagB == 0)) {
            return 0;
        }
        if (index >= ((struct __rows_D_802769B4_8 *)D_802769B4)->count) {
            goto fail;
        }
    } else {
fail:
        return 0;
    }
    *arg1 = ((struct __rows_D_802769B4_8 *)D_802769B4)->e[index].m0;
    return 1;
}
