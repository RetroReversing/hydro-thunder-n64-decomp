extern s32 gMenuResult;
extern s32 D_80289CC4;
extern f32 D_802CB09C;

/* Returns the float offset for the current menu selection; selections below 2 use the base value. */ f32 getMenuItemOffset(void) {
    if (gMenuResult < 2) {
        return D_802CB09C;
    }
    return *(f32 *)((u8 *)&D_802CB09C + (gMenuResult - D_80289CC4) * 0x24);
}
