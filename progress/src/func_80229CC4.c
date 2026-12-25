extern void drawRaceHud(s32, s32);
extern void drawPlayerRaceView(s32, s32);
extern void updateHudFlash(s32, f32);
extern void drawHudRequestIcons(s32, f32);
extern s32 gHudEvent;

void func_80229CC4(f32 arg0) {
    switch (gHudEvent) {
    case 4:
        updateHudFlash(1, arg0);
        break;
    case 5:
        updateHudFlash(0, arg0);
        break;
    case 6:
        drawHudRequestIcons(1, arg0);
        break;
    case 0:
        drawRaceHud(1, (u32) arg0);
        break;
    case 1:
        drawRaceHud(0, 0);
        break;
    case 2:
        drawPlayerRaceView(1, (u32) arg0);
        break;
    case 3:
        drawPlayerRaceView(0, 0);
        break;
    }
}
