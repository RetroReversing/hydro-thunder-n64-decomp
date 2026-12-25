void *initS32Pair(void *, f32, f32);
void zeroVec2(void *);

void func_801DFFAC(void *arg0) {
    *(s32 *)arg0 = 0;
    initS32Pair((char *)arg0 + 4, 0.0f, 1.0f);
    *(s32 *)((char *)arg0 + 0xC) = 0;
    *(s32 *)((char *)arg0 + 0x14) = 0;
    *(f32 *)((char *)arg0 + 0x18) = 0.0f;
    *(f32 *)((char *)arg0 + 0x1C) = 1.0f;
    *(f32 *)((char *)arg0 + 0x10) = 0.0f;
    zeroVec2((char *)arg0 + 0x20);
    *(f32 *)((char *)arg0 + 0x28) = 0.0f;
    *(f32 *)((char *)arg0 + 0x30) = 0.0f;
    *(f32 *)((char *)arg0 + 0x34) = 0.0f;
    *(s32 *)((char *)arg0 + 0x2C) = 0;
}
