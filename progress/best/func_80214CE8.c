#define PTR(p, off) (*(void **)((s8 *)(p) + (off)))
#define U32AT(p, off) (*(u32 *)((s8 *)(p) + (off)))
#define F32AT(p, off) (*(f32 *)((s8 *)(p) + (off)))

void func_80214CE8(void *arg0, f32 arg1, void *arg2) {
    void *var_a2;
    u32 var_a1;
    u32 temp_v1;
u32 __repair_result_temp_v1;
    volatile u32 temp_v1_2;
    void *temp_v0;

    var_a2 = arg2;
    if (arg0 == 0) {
        return;
    }
    F32AT(PTR(PTR(arg0, 0x9C), 0xD0), 0x1C) = arg1;
    __repair_result_temp_v1 = U32AT(arg0, 0x84);
    F32AT(arg0, 0x48) = arg1;
    if (__repair_result_temp_v1 == 0) {
        return;
    }
    if (__repair_result_temp_v1 == 1) {
        var_a2 = *(void **)*(void **)PTR(arg0, 0x88);
        F32AT(PTR(PTR(var_a2, 0x9C), 0xD0), 0x48) = arg1;
    } else {
        if (__repair_result_temp_v1 != 0) {
            var_a1 = 0;
            do {
                var_a2 = *(void **)*(void **)((s8 *)PTR(arg0, 0x88) + var_a1 * 4);
                F32AT(PTR(PTR(var_a2, 0x9C), 0xD0), 0x48) = arg1;
                var_a1 += 1;
            } while (var_a1 < U32AT(arg0, 0x84));
        }
    }
    temp_v1 = U32AT(var_a2, 0x8C);
    if (temp_v1 >= 2U) {
        for (var_a1 = 0; var_a1 < temp_v1; var_a1++) {
            do { temp_v0 = PTR(*(void **)((s8 *)PTR(var_a2, 0x90) + var_a1 * 4), 4);
            F32AT(temp_v0, 0x48) = arg1;
            F32AT(PTR(PTR(temp_v0, 0x9C), 0xD0), 0x1C) = arg1; } while (0);
        }
    }
}
