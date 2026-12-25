typedef struct {
    s32 active;
    s32 type;
    s32 x;
    s32 y;
    s32 w;
    s32 h;
    s32 image;
    f32 scale;
    s32 extra[4];
    s32 args[12];
} HudElement;

s32 func_801EAAF0(s32, s32, s32, s32, s32, f32);
s32 func_801EAC88(s32, s32, s32, s32, s32, f32, s32, s32, s32, s32);
s32 func_80210804();
extern char gSubDlCursor[];
extern HudElement gHudElementTable[];

void func_801E3650(void) {
    HudElement *e;
    s32 i;

    e = gHudElementTable;

    for (i = 0; i < 14; i++, e++) {
        if (e->active) {
            switch (e->type) {
            case 0:
                func_801EAAF0(e->x, e->y, e->w, e->h, e->image, e->scale);
                break;
            case 1:
                func_801EAC88(e->x, e->y, e->w, e->h, e->image, e->scale, e->extra[0], e->extra[1], e->extra[2], e->extra[3]);
                break;
            case 2:
                func_80210804(gSubDlCursor, e->args[0], e->args[1], e->args[2], e->args[3], e->args[4], e->args[5], e->args[6], e->args[7], e->args[8], e->args[9], e->args[10], e->args[11]);
                break;
            }
        }
    }
}
