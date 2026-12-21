extern void drawRaceHud(s32, s32);
extern void func_8022A028(s32, s32);
extern void updateHudFlash(s32, f32);
extern void drawHudRequestIcons(s32, f32);
extern u32 gHudEvent;

void func_80229CC4(f32 arg0) {
    s32 var_a0;
    s32 var_a1;
    s32 var_a1_2;

    switch (gHudEvent) {
    case 4:
        updateHudFlash(1, arg0);
        return;
    case 5:
        updateHudFlash(0, arg0);
        return;
    case 6:
        drawHudRequestIcons(1, arg0);
        return;
    case 0:
        if (arg0 < 2.1474836e9f) {
            var_a1 = (s32) arg0;
        } else {
            var_a1 = (s32) (arg0 - 2.1474836e9f) | 0x80000000;
        }
        drawRaceHud(1, var_a1);
        return;
    case 1:
        drawRaceHud(0, 0);
        return;
    case 2:
        if (arg0 >= 2.1474836e9f) {
            var_a1_2 = (s32) (arg0 - 2.1474836e9f) | 0x80000000;
            var_a0 = 1;
        } else {
            var_a1_2 = (s32) arg0;
            var_a0 = 1;
        }
block_18:
        func_8022A028(var_a0, var_a1_2);
    default:
        return;
    case 3:
        var_a0 = 0;
        var_a1_2 = 0;
        goto block_18;
    }
}
