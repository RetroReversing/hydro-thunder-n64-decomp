#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void drawHudSprite(s32 *, f32, f32, f32, s32, f32);
void drawHudMarkers(s32, s32);
s32 drawRacerHudEntry(void *, s32);
f32 randomFloat01(void);
extern s32 D_80271C88[];
extern s32 D_80271C8C;
extern f32 hudPulse;
extern void *D_80288FE8;
extern s32 D_80288FF0;
extern s32 *D_80289A24;
extern s32 *D_80289B44;

/* Draws the race HUD: the anchor sprite, the 13 racer entries and markers, then ramps hudPulse up while the player's state is 2 and decays it otherwise. */ void drawRaceHud(s32 variant, s32 showMarkers) {
    u8 *entry;
    u32 entryIndex;
    f32 decayedPulse;

    entryIndex = 0;
    entry = (u8 *)&D_80288FF0;
    drawHudSprite(D_80289A24, 12.0f, 12.0f, 32000.0f, 0, 1.0f);
    drawHudMarkers(showMarkers, variant);
    do {
        drawRacerHudEntry(entry, variant);
        entryIndex += 1;
        entry += 0x44;
    } while (entryIndex < 13);
    if (*(u16 *)((u8 *)D_80288FE8 + 0xA) == 2) {
        if (hudPulse < 1.0f) {
            hudPulse = hudPulse + 0.15f;
            if (hudPulse > 1.0f) {
                hudPulse = 1.0f;
            }
        } else {
            hudPulse = (randomFloat01() * 0.1f) + 1.0f;
        }
    } else if (hudPulse != 0.0f) {
        decayedPulse = hudPulse - 0.15f;
        hudPulse = decayedPulse;
        if (decayedPulse <= 0.01f) {
            hudPulse = 0.0f;
        }
    }
    drawHudSprite(D_80289B44, *(f32 *)&D_80271C88[0], *(f32 *)&D_80271C8C, 500.0f, 0, 1.0f);
}

