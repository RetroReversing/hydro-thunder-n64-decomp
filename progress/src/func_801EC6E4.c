typedef struct { u32 w0; u32 w1; } Gfx;

#define CMD(pkt, a, b) { Gfx *_g = (Gfx *) (pkt); _g->w0 = (a); _g->w1 = (b); }
typedef struct Tex {
    u8 pad0[0xC];
    u16 width;
    u16 height;
    u8 pad10[8];
    u8 *data;
} Tex;

typedef struct Entry {
    u8 *verts;
    u8 *extra;
    s32 passes;
    s32 *model;
    u8 *part;
    s32 scaled;
    s32 count;
    Gfx *dl[16];
    Tex *tex[16];
} Entry;

extern s32 D_80259CF0;
extern u8 *gCurrentChild;

void func_801EC6E4(s32 *model, u8 *part, Entry *entry) {
    u8 *addr;
    s32 i;
    u32 level;
    Tex *tex;
    Gfx *dl;

    if (gCurrentChild != NULL && entry->count != 0) {
        level = (s32) (*(f32 *) (gCurrentChild + 0x50) * 180.0f) + 0x10;
        if (D_80259CF0 != 0) {
            level = 4;
        } else if (level >= 0x95) {
            level = 0;
        } else if (level >= 0x61) {
            level = 1;
        } else if (level >= 0x31) {
            level = 2;
        } else {
            level = 3;
        }
        for (i = 0; i < entry->count; i++) {
            tex = entry->tex[i];
            dl = entry->dl[i];
            addr = tex->data;
            addr += ((u32) (((tex->width + 0xF) & ~0xF) * tex->height) >> 1) + (level << 5);
            CMD(dl++, 0xFD100000, (u32) addr);
            CMD(dl++, 0xE8000000, 0);
            CMD(dl++, 0xF5000100, 0x07000000);
            CMD(dl++, 0xE6000000, 0);
            CMD(dl++, 0xF0000000, 0x0703C000);
            CMD(dl++, 0xE7000000, 0);
        }
    }
}
