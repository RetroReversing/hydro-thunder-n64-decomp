void func_80226FE8(s32);
void func_80227390(void);
extern s32 D_80288E78;
extern s32 gHudMode;

void setHudValue(f32 arg0) {
    if (D_80288E78 != 0) {
        switch (gHudMode) {
        case 0:
            break;
        case 1:
            func_80226FE8((u32) arg0);
            break;
        case 2:
            func_80227390();
            break;
        case 3:
            func_80227390();
            break;
        case 4:
            func_80227390();
            break;
        case 5:
            func_80227390();
            break;
        }
    }
}
