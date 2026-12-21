extern void func_8021BEE8(void *);
extern u8 D_80285C90[];

void func_8021BF0C(s32 arg0) {
    u8 *var_s1;
    u8 *temp_v1;
    u8 *var_s0;

    var_s1 = D_80285C90;
    temp_v1 = D_80285C90 + 0x1680;
    if ((u32)D_80285C90 < (u32)temp_v1) {
        var_s0 = D_80285C90 + 8;
        do {
            if ((*(s8 *)(var_s0 + 8) != 0) && (*(s32 *)var_s0 == arg0)) {
                func_8021BEE8(var_s1);
            }
            var_s1 += 0x48;
            var_s0 += 0x48;
        } while ((u32)var_s1 < (u32)temp_v1);
    }
}
