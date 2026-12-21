void func_801FF980(void *arg0, s32 arg1) {
    void *temp_v0;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_v1;

    do { temp_v0 = *(void **)((s8 *)arg0 + 0x50);
    *(s32 *)((s8 *)arg0 + 0x108) = 0;
    *(s32 *)((s8 *)arg0 + 0x10C) = arg1;
    temp_v1 = *(s32 *)((s8 *)temp_v0 + 0x24);
    temp_a1 = *(s32 *)((s8 *)temp_v0 + 0x28);
    temp_a2 = *(s32 *)((s8 *)temp_v0 + 0x2C);
    *(s32 *)((s8 *)arg0 + 0x114) = temp_v1;
    *(s32 *)((s8 *)arg0 + 0x118) = temp_a1;
    *(s32 *)((s8 *)arg0 + 0x11C) = temp_a2; } while (0);
    *(s32 *)((s8 *)arg0 + 0x110) = 0;
}
