#define FLD(p, off) (*(f32 *)((u8 *)(p) + (off)))

extern void *loadIdentityMatrix(void *arg0);
extern char gSineTable[];

void *func_80230720(void *mtx, s32 angle, void *dir) {
    f32 sinA, cosA, dirY, dirX, dirZ, negSin;
    s32 pad[2];

    loadIdentityMatrix(mtx);
    sinA = *(f32 *)(gSineTable + ((angle >> 2) & 0x3FFC));
    cosA = *(f32 *)(gSineTable + (((angle + 0x4000) >> 2) & 0x3FFC));
    dirX = FLD(dir, 0);
    dirZ = FLD(dir, 8);
    dirY = FLD(dir, 4);
    negSin = -sinA;
    FLD(mtx, 0x50) = cosA;
    FLD(mtx, 0x30) = cosA;
    FLD(mtx, 0x20) = cosA;
    FLD(mtx, 0x0) = cosA;
    FLD(mtx, 0x38) = sinA;
    FLD(mtx, 0x18) = sinA;
    *(s32 *)((u8 *)mtx + 0x68) = 0;
    FLD(mtx, 0x24) = dirX;
    FLD(mtx, 0x28) = dirY;
    FLD(mtx, 0x2C) = dirZ;
    FLD(mtx, 0x48) = negSin;
    FLD(mtx, 0x8) = negSin;
    FLD(mtx, 0x58) = -dirY;
    FLD(mtx, 0x64) = 1.0f;
    FLD(mtx, 0x60) = 1.0f;
    FLD(mtx, 0x54) = (sinA * dirZ) - (cosA * dirX);
    FLD(mtx, 0x5C) = (negSin * dirX) - (cosA * dirZ);
    return mtx;
}
