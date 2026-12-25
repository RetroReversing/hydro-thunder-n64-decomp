extern void *copyVec3(f32 *dst, f32 *src);
extern f32 chainVerts[][3];
extern s32 chainVertCount;
typedef struct { f32 *v[6]; } Seg;
extern Seg chainSegs[];
void appendChainVertex(s32 arg0, s32 arg1) {
    copyVec3(chainVerts[chainVertCount], chainSegs[arg0].v[arg1]);
    chainVertCount += 1;
}
