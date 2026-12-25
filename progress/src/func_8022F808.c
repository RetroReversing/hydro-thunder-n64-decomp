s32 func_80206740(u32);
void setHudDrawMode(s32);
void drawHudText(f32, f32, u8 *);
void selectTableByFlags(s32, s32, s32, s32);
extern f32 hudTextScale;
extern s32 gStatePending;
typedef struct { s32 unk0; s32 value; } Entry;
typedef struct { char **lines; Entry *entries; s32 flags; s32 pad; } Request;
typedef struct { s32 flags; s32 pad[3]; } IconRow;
extern Request D_80264B18[];
extern IconRow requestIconTable[];
extern f32 hudTimerX;

void func_8022F808(s32 arg0) {
    char **lines;
    s32 i;
    s32 n;
    s32 c;
    f32 y;
    f32 x;

    y = 125.0f;
    lines = D_80264B18[arg0].lines;
    for (n = 0; lines[n] != 0; n++) {
        x = hudTimerX;
        func_80206740(4);
        setHudDrawMode(0xD);
        i = 0;
        if (requestIconTable[arg0].flags & 8) {
            hudTextScale = 0.45f;
        } else {
            hudTextScale = 0.33f;
        }
        selectTableByFlags(0, 0xFF, 0x80, 0);
read:
            c = (u8)(lines[n])[i];
            if (c == 9) {
                y = 80.0f;
                goto next;
            }
            if (c == 0x1B) {
                selectTableByFlags(0, 0, 0x80, 0xC8);
                i++;
                goto read;
            } else if (c == 0xC) {
                selectTableByFlags(0, 0xFF, 0xFF, 0);
                i++;
                goto read;
            }
        if (c == 7) {
            setHudDrawMode(1);
            selectTableByFlags(0, 0, 0x80, 0xC8);
        } else if (c == 8) {
            setHudDrawMode(1);
            selectTableByFlags(0, 0x80, 0x80, 0x80);
        } else if (c == 0x75) {
            y -= 40.0f;
            goto next;
        }
        if (D_80264B18[arg0].entries != 0 && (D_80264B18[arg0].flags & 4) && *(s32 *)((u8 *)D_80264B18[arg0].entries + (gStatePending << 3) + 4) == n) {
            selectTableByFlags(0, 0xFF, 0xFF, 0);
        }
        if ((u32)((u8)(lines[n])[i] - 7) < 2U) {
            drawHudText(70.0f, y, (u8 *)lines[n] + 1);
            drawHudText(110.0f, y, (u8 *)lines[n] + 5);
            drawHudText(370.0f, y, (u8 *)lines[n] + 0x16);
            drawHudText(420.0f, y, (u8 *)lines[n] + 0x19);
        } else {
            drawHudText(x, y, (u8 *)lines[n] + i);
        }
        y += 23.0f;
next:;
    ;
    }
}
