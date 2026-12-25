void func_801EECA8(void *, void *, void *);
void buildPitchMatrix(void *, s32);
void buildYawMatrix(void *, s32);
void setRotationMatrix2D(void *, s32);
void func_801EF390(void *, s32, s32, s32);
void func_802217C0(void *, s32);

typedef struct { s32 angle; s32 speed; s32 flags; } Spin;
void func_801B1E2C(u8 *arg0) {
    Spin *s0;
    s32 flags;
    s32 var_a1;
    u8 sp10[0x28];

    var_a1 = 0;
    s0 = *(Spin **)(arg0 + 0x10);
    flags = s0->flags;
    if (flags & 0x40) {
        s0->angle += s0->speed;
        flags = s0->flags & 7;
        switch (flags) {
        case 1:
            buildPitchMatrix(sp10, s0->angle);
            func_801EECA8(arg0 + 0x30, (u8 *)s0 + 0xC, sp10);
            var_a1 = 1;
            break;
        case 2:
            buildYawMatrix(sp10, s0->angle);
            func_801EECA8(arg0 + 0x30, (u8 *)s0 + 0xC, sp10);
            var_a1 = 1;
            break;
        case 4:
            setRotationMatrix2D(sp10, s0->angle);
            func_801EECA8(arg0 + 0x30, (u8 *)s0 + 0xC, sp10);
            var_a1 = 1;
            break;
        case 3:
            func_801EF390(sp10, s0->angle, s0->angle, 0);
            func_801EECA8(arg0 + 0x30, (u8 *)s0 + 0xC, sp10);
            var_a1 = 1;
            break;
        case 5:
            func_801EF390(sp10, 0, s0->angle, s0->angle);
            func_801EECA8(arg0 + 0x30, (u8 *)s0 + 0xC, sp10);
            var_a1 = 1;
            break;
        case 6:
            func_801EF390(sp10, s0->angle, 0, s0->angle);
            func_801EECA8(arg0 + 0x30, (u8 *)s0 + 0xC, sp10);
            var_a1 = 1;
            break;
        }
    } else if (flags & 0x80) {
        s0->angle += s0->speed;
        flags = s0->flags & 0x38;
        switch (flags) {
        case 8:
            buildPitchMatrix(sp10, s0->angle);
            func_801EECA8(arg0 + 0x30, sp10, (u8 *)s0 + 0xC);
            var_a1 = 1;
            break;
        case 16:
            buildYawMatrix(sp10, s0->angle);
            func_801EECA8(arg0 + 0x30, sp10, (u8 *)s0 + 0xC);
            var_a1 = 1;
            break;
        case 32:
            setRotationMatrix2D(sp10, s0->angle);
            func_801EECA8(arg0 + 0x30, sp10, (u8 *)s0 + 0xC);
            var_a1 = 1;
            break;
        case 24:
            func_801EF390(sp10, s0->angle, s0->angle, 0);
            func_801EECA8(arg0 + 0x30, sp10, (u8 *)s0 + 0xC);
            var_a1 = 1;
            break;
        case 40:
            func_801EF390(sp10, 0, s0->angle, s0->angle);
            func_801EECA8(arg0 + 0x30, sp10, (u8 *)s0 + 0xC);
            var_a1 = 1;
            break;
        case 48:
            func_801EF390(sp10, s0->angle, 0, s0->angle);
            func_801EECA8(arg0 + 0x30, sp10, (u8 *)s0 + 0xC);
            var_a1 = 1;
            break;
        }
    }
    if (var_a1 != 0) {
        func_802217C0(arg0, 0);
    }
}
