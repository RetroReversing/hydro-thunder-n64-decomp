typedef struct { f32 x, y, z; } CopyVec3;
void func_801FF980(void *arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = *(void **)((s8 *)arg0 + 0x50);
    *(s32 *)((s8 *)arg0 + 0x108) = 0;
    *(s32 *)((s8 *)arg0 + 0x10C) = arg1;
    *(CopyVec3 *)((s8 *)arg0 + 0x114) = *(CopyVec3 *)((s8 *)temp_v0 + 0x24);
    *(s32 *)((s8 *)arg0 + 0x110) = 0;
}
