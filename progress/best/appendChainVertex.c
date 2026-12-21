/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 copyVec3();
extern char chainSegs[];
extern char chainVerts[];
extern s32 chainVertCount;

void appendChainVertex(s32 arg0, s32 arg1) {
    copyVec3((chainVertCount * 0xC) + chainVerts, *(s32 *)((arg1 * 4) + ((arg0 * 0x18) + chainSegs)));
    chainVertCount += 1;
}
