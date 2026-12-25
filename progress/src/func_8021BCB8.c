extern s32 gMenuResult;
extern s32 chainSegCount;
void emitSegmentChains(s32, s32, s32, s32, s32);

typedef struct { f32 x, y, z; } ChainPoint;
typedef struct { u16 point; u16 pad[3]; } PolyCorner;
typedef struct { u8 pad0[0x1C]; PolyCorner corner[3]; } Poly;
typedef struct { ChainPoint *points; Poly *polys; u32 count; } PolyLayer;
typedef struct { Poly *poly; s32 used; ChainPoint *end[2]; s32 pad[2]; } Seg;
extern PolyLayer *D_80262508[];
extern Seg D_80285680[];

s32 func_8021BCB8(s32 layer, s32 unused, s32 texture, s32 owner, s32 extraA, s32 extraB) {
    PolyLayer *data;
    Poly *poly;
    ChainPoint *point;
    u32 i;
    u32 j;
    u32 n;

    if (gMenuResult >= 2) {
        return 0;
    }
    if (layer >= 13) {
        return 0;
    }
    data = D_80262508[layer];
    chainSegCount = 0;
    for (i = 0; i < data->count; i++) {
        n = 0;
        poly = &data->polys[i];
        for (j = 0; j < 3; j++) {
            point = &data->points[poly->corner[j].point];
            if (((point->x >= 0.0f) ? point->x : -point->x) > 0.5f || ((point->y >= 0.0f) ? point->y : -point->y) > 0.5f
                || ((point->z >= 0.0f) ? point->z : -point->z) > 0.5f) {
                if (n < 2) {
                    D_80285680[chainSegCount].end[n] = point;
                }
                n++;
            }
        }
        D_80285680[chainSegCount].poly = poly;
        D_80285680[chainSegCount].used = 0;
        chainSegCount++;
    }
    if (chainSegCount != 0) {
        emitSegmentChains(0, texture, owner, extraA, extraB);
    }
    return 1;
}
