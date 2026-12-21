void func_801EECA8(void *, void *, void *);
void buildPitchMatrix(void *, s32);
void buildYawMatrix(void *, s32);
void setRotationMatrix2D(void *, s32);
void func_801EF390(void *, s32, s32, s32);
void func_802217C0(void *, s32);

void func_801B1E2C(u8 *arg0) {
    u8 *s0;
    s32 flags;
    s32 var_a1;
    u8 sp10[0x28];

    var_a1 = 0;
    s0 = *(u8 **)(arg0 + 0x10);
    flags = *(s32 *)(s0 + 8);
    if (flags & 0x40) {
        *(s32 *)s0 = *(s32 *)s0 + *(s32 *)(s0 + 4);
        switch (*(s32 *)(s0 + 8) & 7) {
        case 1:
            buildPitchMatrix(sp10, *(s32 *)s0);
            func_801EECA8(arg0 + 0x30, s0 + 0xC, sp10);
            var_a1 = 1;
            break;
        case 2:
            buildYawMatrix(sp10, *(s32 *)s0);
            func_801EECA8(arg0 + 0x30, s0 + 0xC, sp10);
            var_a1 = 1;
            break;
        case 4:
            setRotationMatrix2D(sp10, *(s32 *)s0);
            func_801EECA8(arg0 + 0x30, s0 + 0xC, sp10);
            var_a1 = 1;
            break;
        case 3:
            func_801EF390(sp10, *(s32 *)s0, *(s32 *)s0, 0);
            func_801EECA8(arg0 + 0x30, s0 + 0xC, sp10);
            var_a1 = 1;
            break;
        case 5:
            func_801EF390(sp10, 0, *(s32 *)s0, *(s32 *)s0);
            func_801EECA8(arg0 + 0x30, s0 + 0xC, sp10);
            var_a1 = 1;
            break;
        case 6:
            func_801EF390(sp10, *(s32 *)s0, 0, *(s32 *)s0);
            func_801EECA8(arg0 + 0x30, s0 + 0xC, sp10);
            var_a1 = 1;
            break;
        }
    } else if (flags & 0x80) {
        *(s32 *)s0 = *(s32 *)s0 + *(s32 *)(s0 + 4);
        switch (*(s32 *)(s0 + 8) & 0x38) {
        case 8:
            buildPitchMatrix(sp10, *(s32 *)s0);
            func_801EECA8(arg0 + 0x30, sp10, s0 + 0xC);
            var_a1 = 1;
            break;
        case 16:
            buildYawMatrix(sp10, *(s32 *)s0);
            func_801EECA8(arg0 + 0x30, sp10, s0 + 0xC);
            var_a1 = 1;
            break;
        case 32:
            setRotationMatrix2D(sp10, *(s32 *)s0);
            func_801EECA8(arg0 + 0x30, sp10, s0 + 0xC);
            var_a1 = 1;
            break;
        case 24:
            func_801EF390(sp10, *(s32 *)s0, *(s32 *)s0, 0);
            func_801EECA8(arg0 + 0x30, sp10, s0 + 0xC);
            var_a1 = 1;
            break;
        case 40:
            func_801EF390(sp10, 0, *(s32 *)s0, *(s32 *)s0);
            func_801EECA8(arg0 + 0x30, sp10, s0 + 0xC);
            var_a1 = 1;
            break;
        case 48:
            func_801EF390(sp10, *(s32 *)s0, 0, *(s32 *)s0);
            func_801EECA8(arg0 + 0x30, sp10, s0 + 0xC);
            var_a1 = 1;
            break;
        }
    }
    if (var_a1 != 0) {
        func_802217C0(arg0, 0);
    }
}
