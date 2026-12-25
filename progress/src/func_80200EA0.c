void drawPartByIndex(s32, s32, s32);
extern s32 D_80259CF4;
extern s32 D_80259CF8;
extern s32 D_80259CFC;
extern s32 D_80259D00;
extern s32 D_8025DEE0;
typedef struct { u16 flags; } Info;
typedef struct { u8 pad[0xC]; s32 part; Info *info; } Node;

void func_80200EA0(Node *node) {
    s32 unused[10];
    if (node->info->flags & (0x10 << D_8025DEE0)) {
        D_80259CF4 = D_80259CF8 = D_80259CFC = 0xFF;
        D_80259D00 = 0x40;
        drawPartByIndex(node->part, 0xF, 1);
    } else {
        D_80259CF4 = D_80259CF8 = D_80259CFC = 0xFF;
        D_80259D00 = 0xFF;
        drawPartByIndex(node->part, 0xF, 1);
    }
}
