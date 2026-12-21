#define F32(p, off) (*(f32 *)((u8 *)(p) + (off)))

void func_80231DAC(void *arg0, void *arg1, void *arg2) {
    s32 i;
    s32 j;

    for (i = 0; i < 0xC; i += 4) {
        for (j = 0; j < 3; j++) {
            F32(arg0, i + j * 0xC) = F32(arg1, i) * F32(arg2, j * 0xC) + F32(arg1, i + 0xC) * F32(arg2, j * 0xC + 4) + F32(arg1, i + 0x18) * F32(arg2, j * 0xC + 8);
            F32(arg0, i + j * 0xC + 0x30) = F32(arg2, i + 0x30) * F32(arg1, j * 0xC + 0x30) + F32(arg2, i + 0x3C) * F32(arg1, j * 0xC + 0x34) + F32(arg2, i + 0x48) * F32(arg1, j * 0xC + 0x38);
        }
        F32(arg0, i + 0x24) = F32(arg1, i + 0x24);
        F32(arg0, i + 0x54) = F32(arg2, i + 0x30) * F32(arg1, 0x54) + F32(arg2, i + 0x3C) * F32(arg1, 0x58) + F32(arg2, i + 0x48) * F32(arg1, 0x5C);
    }
    F32(arg0, 0x60) = F32(arg1, 0x60) * F32(arg2, 0x60);
    {
      __typeof__((F32(arg1, 0x64) * F32(arg2, 0x64)) + 0) callArg = F32(arg1, 0x64) * F32(arg2, 0x64);
      *(s32 *)((u8 *)arg0 + 0x68) = 0;
      F32(arg0, 0x64) = callArg;
    }
}
