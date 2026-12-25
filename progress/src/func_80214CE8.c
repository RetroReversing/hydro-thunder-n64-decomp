#define PTR(p, off) (*(void **)((s8 *)(p) + (off)))
#define U32AT(p, off) (*(u32 *)((s8 *)(p) + (off)))
#define F32AT(p, off) (*(f32 *)((s8 *)(p) + (off)))

void func_80214CE8(void *arg0, f32 arg1) {
    void *entry;
    void *child;
    u32 i;

    if (arg0 == 0) {
        return;
    }
    F32AT(PTR(PTR(arg0, 0x9C), 0xD0), 0x1C) = arg1;
    F32AT(arg0, 0x48) = arg1;
    if (U32AT(arg0, 0x84) == 0) {
        return;
    }
    if (U32AT(arg0, 0x84) == 1) {
        entry = *(void **)*(void **)PTR(arg0, 0x88);
        F32AT(PTR(PTR(entry, 0x9C), 0xD0), 0x48) = arg1;
    } else {
        for (i = 0; i < U32AT(arg0, 0x84); i++) {
            entry = *(void **)*(void **)((s8 *)PTR(arg0, 0x88) + i * 4);
            F32AT(PTR(PTR(entry, 0x9C), 0xD0), 0x48) = arg1;
        }
    }
    if (U32AT(entry, 0x8C) >= 2U) {
        for (i = 0; i < U32AT(entry, 0x8C); i++) {
            child = PTR(*(void **)((s8 *)PTR(entry, 0x90) + i * 4), 4);
            F32AT(child, 0x48) = arg1;
            F32AT(PTR(PTR(child, 0x9C), 0xD0), 0x1C) = arg1;
        }
    }
}
