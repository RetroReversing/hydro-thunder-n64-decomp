/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 sVertexBatchCount;
extern s32 gBillboardVtxCursor;
extern s32 sVertexBatchBase;

/* Clears the vertex batch count and points the batch base at the next block. */ void resetVertexBatch(void) {
    sVertexBatchCount = 0;
    sVertexBatchBase = gBillboardVtxCursor;
}
