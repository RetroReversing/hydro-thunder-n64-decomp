extern f32 sIdentity3x4[][3];
/* Writes the 3x3 identity rotation into both matrices of a node (at +0 and +0x30) and returns the node. */
void *loadIdentityMatrix(void *arg0) {
    f32 (*d)[3] = arg0;
    s32 i;

    for (i = 0; i < 3; i++) {
        d[0][i] = d[4][i] = sIdentity3x4[0][i];
        d[1][i] = d[5][i] = sIdentity3x4[1][i];
        d[2][i] = d[6][i] = sIdentity3x4[2][i];
    }
    return arg0;
}
