u32 resolveTrackPosition(u32 pos, s32 delta);
s32 getTextureDataSize(s32 *texFlags, s32 width, s32 height);
void copyTextureData(s32 dest, void *texture, s32 width, s32 height);
void *func_80207638(s32, s32, s32, s32, s32, s32);
u32 findNamedEntry(s32 name);
extern u32 sSegmentEnd;

typedef struct {
    char pad0[0xC];
    u16 mC;
    u16 mE;
    char pad10[0x8];
    u32 m18;
    s32 m1C;
} Tex;

Tex *loadNamedTexture(s32 name, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    Tex *tex;
    s32 *flags;

    tex = (Tex *) findNamedEntry(name);
    if (tex == 0) {
        tex = func_80207638(name, arg3, arg4, arg6, arg1, arg2);
        flags = (s32 *) ((u8 *) tex + 0x10);
        tex->m1C = getTextureDataSize(flags, tex->mC, tex->mE);
        tex->m18 = resolveTrackPosition(sSegmentEnd, tex->m1C);
        sSegmentEnd = tex->m18;
        sSegmentEnd += tex->m1C;
        copyTextureData(tex->m18, flags, tex->mC, tex->mE);
    }
    return tex;
}
