typedef struct { u32 w0; u32 w1; } Gfx;

#define _SHIFTL(v, s, w) ((u32) (((u32) (v) & ((0x01 << (w)) - 1)) << (s)))
#define MIN(a, b) ((a) < (b) ? (a) : (b))

#define gDPWord(pkt, a, b) \
{ \
    Gfx *_g = (Gfx *) (pkt); \
    _g->w0 = (a); \
    _g->w1 = (b); \
}

#define gDPSetRenderMode(pkt, mode) gDPWord(pkt, 0xE200001C, mode)
#define gDPSetCombine(pkt, a, b) gDPWord(pkt, a, b)
#define gDPSetTextureLUT(pkt, type) gDPWord(pkt, 0xE3001001, type)
#define gDPLoadSync(pkt) gDPWord(pkt, 0xE6000000, 0)
#define gDPPipeSync(pkt) gDPWord(pkt, 0xE7000000, 0)
#define gDPTileSync(pkt) gDPWord(pkt, 0xE8000000, 0)
#define gSPEndDisplayList(pkt) gDPWord(pkt, 0xDF000000, 0)

#define gDPSetTextureImage(pkt, f, s, w, i) gDPWord(pkt, _SHIFTL(0xFD, 24, 8) | _SHIFTL(f, 21, 3) | _SHIFTL(s, 19, 2) | _SHIFTL((w) - 1, 0, 12), (u32) (i))

#define gDPSetTile(pkt, fmt, siz, line, tmem, tile, palette, cmt, maskt, shiftt, cms, masks, shifts) \
{ \
    Gfx *_g = (Gfx *) (pkt); \
    _g->w0 = _SHIFTL(0xF5, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL(line, 9, 9) | _SHIFTL(tmem, 0, 9); \
    _g->w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(palette, 20, 4) | _SHIFTL(cmt, 18, 2) | _SHIFTL(maskt, 14, 4) | _SHIFTL(shiftt, 10, 4) | _SHIFTL(cms, 8, 2) | _SHIFTL(masks, 4, 4) | _SHIFTL(shifts, 0, 4); \
}

#define gDPLoadBlock(pkt, tile, uls, ult, lrs, dxt) \
{ \
    Gfx *_g = (Gfx *) (pkt); \
    _g->w0 = (_SHIFTL(0xF3, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12)); \
    _g->w1 = (_SHIFTL(tile, 24, 3) | _SHIFTL((MIN(lrs, 2047)), 12, 12) | _SHIFTL(dxt, 0, 12)); \
}

#define gDPSetTileSize(pkt, t, uls, ult, lrs, lrt) \
{ \
    Gfx *_g = (Gfx *) (pkt); \
    _g->w0 = _SHIFTL(0xF2, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12); \
    _g->w1 = _SHIFTL(t, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12); \
}

#define TXL2WORDS_4b(txls) MAX(1, ((txls) / 16))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define CALC_DXT_4b(width) (((1 << 11) + TXL2WORDS_4b(width) - 1) / TXL2WORDS_4b(width))

#define gDPLoadTextureBlock_4b(pkt, timg, fmt, width, height, pal, cms, cmt, masks, maskt, shifts, shiftt) \
{ \
    gDPSetTextureImage(pkt, fmt, 2, 1, timg); \
    gDPSetTile(pkt, fmt, 2, 0, 0, 7, 0, cmt, maskt, shiftt, cms, masks, shifts); \
    gDPLoadSync(pkt); \
    gDPLoadBlock(pkt, 7, 0, 0, (((width) * (height) + 3) >> 2) - 1, CALC_DXT_4b(width)); \
    gDPPipeSync(pkt); \
    gDPSetTile(pkt, fmt, 0, ((((width) >> 1) + 7) >> 3), 0, 0, pal, cmt, maskt, shiftt, cms, masks, shifts); \
    gDPSetTileSize(pkt, 0, 0, 0, ((width) - 1) << 2, ((height) - 1) << 2); \
}

#define gDPLoadTextureBlock_4bS(pkt, timg, fmt, width, height, pal, cms, cmt, masks, maskt, shifts, shiftt) \
{ \
    gDPSetTextureImage(pkt, fmt, 2, 1, timg); \
    gDPSetTile(pkt, fmt, 2, 0, 0, 7, 0, cmt, maskt, shiftt, cms, masks, shifts); \
    gDPLoadSync(pkt); \
    gDPLoadBlock(pkt, 7, 0, 0, (((width) * (height) + 3) >> 2) - 1, 0); \
    gDPPipeSync(pkt); \
    gDPSetTile(pkt, fmt, 0, ((((width) >> 1) + 7) >> 3), 0, 0, pal, cmt, maskt, shiftt, cms, masks, shifts); \
    gDPSetTileSize(pkt, 0, 0, 0, ((width) - 1) << 2, ((height) - 1) << 2); \
}

#define gDPSetColor(pkt, c, d) gDPWord(pkt, _SHIFTL(c, 24, 8), d)
#define RGBA32(r, g, b, a) (_SHIFTL(r, 24, 8) | _SHIFTL(g, 16, 8) | _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8))
#define gDPSetEnvColor(pkt, r, g, b, a) gDPSetColor(pkt, 0xFB, RGBA32(r, g, b, a))
#define gDPSetPrimColor(pkt, m, l, r, g, b, a) gDPWord(pkt, _SHIFTL(0xFA, 24, 8) | _SHIFTL(m, 8, 8) | _SHIFTL(l, 0, 8), RGBA32(r, g, b, a))

#define gDPLoadTLUTCmd(pkt, tile, count) gDPWord(pkt, _SHIFTL(0xF0, 24, 8), _SHIFTL(tile, 24, 3) | _SHIFTL(count, 14, 10))
#define gDPLoadTLUT_pal16(pkt, pal, dram) \
{ \
    gDPSetTextureImage(pkt, 0, 2, 1, dram); \
    gDPTileSync(pkt); \
    gDPSetTile(pkt, 0, 0, 0, (256 + (((pal) & 0xF) * 16)), 7, 0, 0, 0, 0, 0, 0, 0); \
    gDPLoadSync(pkt); \
    gDPLoadTLUTCmd(pkt, 7, 15); \
    gDPPipeSync(pkt); \
}

#define __gsSP1Triangle_w1f(v0, v1, v2) (_SHIFTL((v0) * 2, 16, 8) | _SHIFTL((v1) * 2, 8, 8) | _SHIFTL((v2) * 2, 0, 8))
#define gSP1Triangle(pkt, v0, v1, v2) gDPWord(pkt, _SHIFTL(0x05, 24, 8) | __gsSP1Triangle_w1f(v0, v1, v2), 0)
#define gSP2Triangles(pkt, v00, v01, v02, v10, v11, v12) gDPWord(pkt, _SHIFTL(0x06, 24, 8) | __gsSP1Triangle_w1f(v00, v01, v02), __gsSP1Triangle_w1f(v10, v11, v12))
#define gSPVertex(pkt, v, n, v0) gDPWord(pkt, _SHIFTL(0x01, 24, 8) | _SHIFTL((n), 12, 8) | _SHIFTL((v0) + (n), 1, 7), (u32) (v))

typedef struct Tex {
    u8 pad0[0xC];
    u16 width;
    u16 height;
    u32 flags;
    u8 pad14[4];
    u32 data;
} Tex;

typedef struct {
    s32 unk0;
    s32 unk4;
    Tex *tex;
} Material;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    u16 color;
} SrcVtx;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    s16 flag;
    u32 color;
} WorkVtx;

typedef struct {
    s32 a;
    s32 b;
} Pos;

typedef struct {
    Pos pos;
    s32 tc;
    u32 color;
} OutVtx;

typedef struct {
    s32 flags;
    u8 pad4[0xC];
    Material *materials;
    SrcVtx *verts;
    s32 *texcoords;
} Model;

typedef struct {
    u8 pad0[4];
    u8 *commands;
    u8 pad8[4];
    f32 scale;
    u8 pad10[8];
    s32 firstVert;
    u32 numVerts;
} Part;

typedef struct {
    OutVtx *verts;
    Gfx *gfx;
    u8 pad8[0x10];
    s32 count;
    Gfx *dl[16];
    Tex *tex[16];
} Entry;

extern s32 D_80259CF0;
extern u8 D_80259D04[];
extern s32 sScaleOverrideEnabled;
extern WorkVtx *sWorkHeapBase;
extern u8 *gCurrentChild;

u32 func_801EB10C(u32 arg0);

s32 func_801EB1C4(Model *model, Part *part, Entry *entry) {
    Gfx *gfx;
    OutVtx *base;
    OutVtx *out;
    s32 *texcoords;
    s32 total;
    s32 sync800;
    s32 sync1000;
    s32 lit;
    u32 lastData;
    SrcVtx *verts;
    SrcVtx *src;
    s32 i;
    u32 color;
    s32 scale;
    u8 *cmd;
    s32 op;
    Tex *tex;

    gfx = entry->gfx;
    sync800 = -1;
    total = 0;
    sync1000 = -1;
    texcoords = model->texcoords;
    lastData = 0;
    lit = -1;
    base = entry->verts;
    verts = model->verts + part->firstVert;
    if ((s32) texcoords >= 0) {
        texcoords = (s32 *) sWorkHeapBase;
    }
    src = verts;
    if (part->numVerts >= 0x800) {
        while (1) {
        }
    }
    if (model->flags & 4) {
        for (i = 0; i < part->numVerts; src++, i++) {
            sWorkHeapBase[i].x = src->x;
            sWorkHeapBase[i].y = src->y;
            sWorkHeapBase[i].z = src->z;
            color = ((verts[i].color & 0x1C0) << 23) | ((verts[i].color & 0x38) << 18) | ((verts[i].color & 7) << 13) | 0x1F1F1F00 | (verts[i].color >> 9);
            if (color & 0xF) {
                color = func_801EB10C(color);
            }
            sWorkHeapBase[i].color = color | 0xFF;
        }
    } else {
        scale = part->scale;
        for (i = 0; i < part->numVerts; src++, i++) {
            sWorkHeapBase[i].x = -src->x;
            sWorkHeapBase[i].z = src->z;
            if (sScaleOverrideEnabled) {
                sWorkHeapBase[i].y = -(src->y + scale) - scale;
            } else {
                sWorkHeapBase[i].y = src->y;
            }
            color = ((verts[i].color & 0x1C0) << 23) | ((verts[i].color & 0x38) << 18) | ((verts[i].color & 7) << 13) | 0x1F1F1F00 | (verts[i].color >> 9);
            if (color & 0xF) {
                color = func_801EB10C(color);
            }
            sWorkHeapBase[i].color = color | 0xFF;
        }
    }
    if (model->flags & 0x200) {
        for (i = 0; i < part->numVerts; i++) {
            sWorkHeapBase[i].color = (sWorkHeapBase[i].color & ~0xFF) | 0x60;
        }
    }
    cmd = part->commands;
    cmd += 4;
    out = base;
    while ((op = *cmd++) != 0) {
        if (op & 0x80) {
            if ((op & 0xC0) == 0xC0) {
                op = *cmd++;
                tex = model->materials[op].tex;
                if (tex != NULL && lastData != tex->data) {
                    u8 masks;
                    u8 maskt;
                    u32 cms;
                    u32 cmt;

                    lastData = tex->data;
                    if (!(lastData >= 0x80000000U) & (lastData > 0x807FFFFF)) {
                        while (1) {
                        }
                    }
                    masks = D_80259D04[tex->width];
                    maskt = D_80259D04[tex->height];
                    cms = 0;
                    if (tex->flags & 0x200) {
                        cms = 1;
                    }
                    cmt = (tex->flags >> 17) & 1;
                    if ((sync800 && !(tex->flags & 0x800)) || (sync1000 && !(tex->flags & 0x1000)) || (lit && !(model->flags & 0x120))) {
                        if (!(model->flags & 0x120)) {
                            gDPSetRenderMode(gfx++, 0x552230);
                        }
                        gDPSetCombine(gfx++, 0xFC121824, 0xFF33FFFF);
                        gDPSetTextureLUT(gfx++, 0x8000);
                        lit = 0;
                        sync1000 = 0;
                        sync800 = 0;
                    }
                    if (!sync800 && (tex->flags & 0x800)) {
                        if ((tex->flags & 0x80800) == 0x80800) {
                            gDPSetRenderMode(gfx++, 0x504A50);
                        } else {
                            gDPSetRenderMode(gfx++, 0x505178);
                        }
                        sync800 = 1;
                    }
                    if (!sync1000 && (tex->flags & 0x1000)) {
                        gDPSetRenderMode(gfx++, 0x504A50);
                        gDPSetCombine(gfx++, 0xFC309661, 0x552EFF7F);
                        gDPSetTextureLUT(gfx++, 0);
                        sync1000 = 1;
                    }
                    if (!lit && (model->flags & 0x20)) {
                        gDPSetCombine(gfx++, 0xFC119623, 0xFF2FFFFF);
                        lit = 1;
                    }
                    if (!lit && (model->flags & 0x100)) {
                        gDPSetCombine(gfx++, 0xFC323864, 0xFF73FFFF);
                        lit = 1;
                    }
                    if (sync1000) {
                        u16 *pal;

                        if (tex->flags & 0x100) {
                            gDPLoadTextureBlock_4b(gfx++, lastData, 4, ((tex->width + 7) & ~7u), tex->height, 0, cms, cmt, masks, maskt, 0, 0);
                        } else {
                            gDPLoadTextureBlock_4bS(gfx++, lastData, 4, ((tex->width + 7) & ~7u), tex->height, 0, cms, cmt, masks, maskt, 0, 0);
                        }
                        pal = (u16 *) (lastData + (((tex->width + 15) & ~15u) * tex->height >> 1));
                        gDPSetEnvColor(gfx++, (pal[0] >> 11) << 3, (pal[0] >> 3) & 0xF8, (pal[0] << 2) & 0xF8, 0);
                        gDPSetPrimColor(gfx++, 0, 0, (pal[15] >> 11) << 3, (pal[15] >> 3) & 0xF8, (pal[15] << 2) & 0xF8, 0xFF);
                    } else {
                        if (tex->flags & 0x100) {
                            gDPLoadTextureBlock_4b(gfx++, lastData, 2, ((tex->width + 7) & ~7u), tex->height, 0, cms, cmt, masks, maskt, 0, 0);
                        } else {
                            gDPLoadTextureBlock_4bS(gfx++, lastData, 2, ((tex->width + 7) & ~7u), tex->height, 0, cms, cmt, masks, maskt, 0, 0);
                        }
                        if ((tex->flags & 0x2000) && gCurrentChild != NULL) {
                            u32 level;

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
                            entry->dl[entry->count] = gfx;
                            entry->tex[entry->count] = tex;
                            entry->count++;
                            if (entry->count >= 0x10) {
                                while (1) {
                                }
                            }
                            gDPLoadTLUT_pal16(gfx++, 0, lastData + (((tex->width + 15) & ~15u) * tex->height >> 1) + (level << 5));
                        } else {
                            gDPLoadTLUT_pal16(gfx++, 0, lastData + (((tex->width + 15) & ~15u) * tex->height >> 1));
                        }
                    }
                }
            } else {
                s32 count;
                u32 first;
                u32 second;

                count = op & 0x3F;
                if (sScaleOverrideEnabled) {
                    for (i = 0; i < count >> 1; i++) {
                        first = (cmd[0] << 8) | cmd[1];
                        cmd += 2;
                        second = (cmd[0] << 8) | cmd[1];
                        cmd += 2;
                        gSP2Triangles(gfx++, first & 0x1F, (first >> 5) & 0x1F, (first >> 10) & 0x1F, second & 0x1F, (second >> 5) & 0x1F, (second >> 10) & 0x1F);
                    }
                    if (count & 1) {
                        first = (cmd[0] << 8) | cmd[1];
                        cmd += 2;
                        gSP1Triangle(gfx++, first & 0x1F, (first >> 5) & 0x1F, (first >> 10) & 0x1F);
                    }
                } else {
                    for (i = 0; i < count >> 1; i++) {
                        first = (cmd[0] << 8) | cmd[1];
                        cmd += 2;
                        second = (cmd[0] << 8) | cmd[1];
                        cmd += 2;
                        gSP2Triangles(gfx++, (first >> 10) & 0x1F, (first >> 5) & 0x1F, first & 0x1F, (second >> 10) & 0x1F, (second >> 5) & 0x1F, second & 0x1F);
                    }
                    if (count & 1) {
                        first = (cmd[0] << 8) | cmd[1];
                        cmd += 2;
                        gSP1Triangle(gfx++, (first >> 10) & 0x1F, (first >> 5) & 0x1F, first & 0x1F);
                    }
                }
            }
        } else {
            s32 n;
            u32 index;
            u32 tc;

            n = (op & 0x1F) + 1;
            for (i = 0; i < n; i++) {
                if ((op & 0x60) == 0x20) {
                    index = *cmd++;
                    tc = *cmd++;
                } else if ((op & 0x60) == 0x40) {
                    index = *cmd++;
                    tc = (cmd[0] << 8) | cmd[1];
                    cmd += 2;
                } else {
                    index = (cmd[0] << 8) | cmd[1];
                    cmd += 2;
                    tc = (cmd[0] << 8) | cmd[1];
                    cmd += 2;
                }
                *(long long *) &out->pos = *(long long *) &sWorkHeapBase[index];
                out->color = sWorkHeapBase[index].color;
                out->tc = texcoords[tc];
                out++;
            }
            gSPVertex(gfx++, &base[total], n, 0);
            total += n;
        }
    }
    if (sync800 || sync1000 || lit) {
        gDPSetRenderMode(gfx++, 0x552230);
        gDPSetCombine(gfx++, 0xFC121824, 0xFF33FFFF);
        gDPSetTextureLUT(gfx++, 0x8000);
    }
    gSPEndDisplayList(gfx++);
    return (s32) gfx - (s32) entry->gfx;
}
