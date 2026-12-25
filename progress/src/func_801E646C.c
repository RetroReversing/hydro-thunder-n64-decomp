extern u64 D_80258BA8[];

void func_801E646C(u64 *arg0) {
    u64 *src = D_80258BA8;
    u32 i = 0;

    do {
        *arg0++ &= *src++;
    } while (++i < 0x100);
}
