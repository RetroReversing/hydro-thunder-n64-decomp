extern char D_8027A8E4[];

void *func_801DDE7C(u32 arg0) {
    s32 temp_a2;
    s32 var_a0;
    s32 var_v1;
    u32 var_a1;

    var_a1 = 0;
    if (arg0 < 6U)
    {
    var_v1 = arg0 * 0x124;
    temp_a2 = var_v1;
    var_a0 = 0;
    do {
        if (!(*(s32 *)(D_8027A8E4 + var_v1) & 1)) {
            return temp_a2 + D_8027A8E4 + var_a0;
        }
        var_v1 += 0x48;
        var_a1 += 1;
        var_a0 += 0x48;
    } while (var_a1 < 4U);
    return NULL;
    }
    return NULL;
}
