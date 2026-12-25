void drawHudSprite(s32 *, f32, f32, f32, s32, f32);
s32 drawHudCornerIcons(s32, s32);
extern s32 D_80289D00, D_80289D88, D_80289DC0, D_80289DC4;
void drawHudItemSlot(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
 if (arg2 < 0) {
  if (arg3 == 0) drawHudSprite((s32 *)*(&D_80289D88 + arg1 * 2), 145.0f, arg0, 32000.0f, 0, 1.0f);
 } else {
  if (arg3 == 0) drawHudSprite((s32 *)*(&D_80289D88 + arg1 * 2), 56.0f, arg0, 32000.0f, 0, 1.0f);
  drawHudSprite((s32 *)D_80289DC0, 174.0f, arg0 + 2, 32000.0f, 0, 1.0f);
  drawHudSprite((s32 *)D_80289DC4, (arg2 << 3) + 0xB0, arg0, 32000.0f, 0, 1.0f);
 }
 drawHudCornerIcons(D_80289D00, 1);
}
