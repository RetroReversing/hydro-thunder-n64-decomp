void func_80207B84(s32 arg0) {
    s32 sp[512];
    s32 *a2;
    s32 *a3;
    s32 *p;
    s32 row;
    s32 col;

    a3 = sp;
    a2 = (s32 *) arg0;
    if ((arg0 | (s32) sp) & 3) {
        do {
            memcpy(a3, a2, 4);
            memcpy((char *) a3 + 4, (char *) a2 + 4, 4);
            memcpy((char *) a3 + 8, (char *) a2 + 8, 4);
            memcpy((char *) a3 + 12, (char *) a2 + 12, 4);
            a2 += 4;
            a3 += 4;
        } while (a2 != (s32 *) (arg0 + 0x800));
    } else {
        do {
            a3[0] = a2[0];
            a3[1] = a2[1];
            a3[2] = a2[2];
            a3[3] = a2[3];
            a2 += 4;
            a3 += 4;
        } while (a2 != (s32 *) (arg0 + 0x800));
    }
    for (row = 0; row < 32; row++) {
        p = (s32 *) (arg0 + row * 64);
        for (col = 0; col < 16; col++) {
            *p++ = sp[row * 16 + ((col + 2) & 0xF)];
        }
    }
}
