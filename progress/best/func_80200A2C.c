#define F(p, t, o) (*(t *)((char *)(p) + (o)))
void *allocObject(s32);
s32 updateBobbing(void *);
s32 func_80213C70(void *, s32, s32);
s32 vec2Scale(void *, s32);
s32 copyVec3(void *, void *);
extern s32 func_80200EA0;

s32 func_80200A2C(void *arg0) {
    void *temp_s1;
    void *var_s0;
    void *var_a0;
    s32 var_a1;
    s16 var_v0;
    u16 temp_v0;

    temp_s1 = allocObject(0x1C);
    if (temp_s1 != NULL) {
        temp_v0 = F(arg0, u16, 0xA);
        switch (temp_v0) {
        case 2:
            F(temp_s1, s16, 0) = 6;
            F(temp_s1, s16, 2) = 1;
block_14:
            func_80213C70((char *)temp_s1 + 0x14, F(arg0, s32, 0x30), F(arg0, s32, 0x38));
            var_a0 = (char *)temp_s1 + 8;
block_25:
            copyVec3(var_a0, (char *)arg0 + 0x24);
            F(temp_s1, s32, 4) = 0;
            F(arg0, void *, 0xA8) = updateBobbing;
            F(arg0, s32 *, 0xAC) = &func_80200EA0;
            F(arg0, void *, 0x10) = temp_s1;
            F(arg0, s32, 0) = F(arg0, s32, 0) & ~0x4000;
            updateBobbing(arg0);
            return 0;
        case 4:
            F(temp_s1, s16, 0) = 4;
            F(temp_s1, s16, 2) = 1;
            goto block_14;
        case 6:
            F(temp_s1, s16, 0) = 2;
            F(temp_s1, s16, 2) = 1;
            var_s0 = (char *)temp_s1 + 0x14;
            func_80213C70(var_s0, F(arg0, s32, 0x30), F(arg0, s32, 0x38));
            var_a1 = 0x41C80000;
block_23:
            vec2Scale(var_s0, var_a1);
            var_a0 = (char *)temp_s1 + 8;
            goto block_25;
        case 8:
            F(temp_s1, s16, 0) = 2;
            F(temp_s1, s16, 2) = 1;
            var_s0 = (char *)temp_s1 + 0x14;
            func_80213C70(var_s0, F(arg0, s32, 0x30), F(arg0, s32, 0x38));
            var_a1 = 0x42480000;
            goto block_23;
        case 10:
            F(temp_s1, s16, 0) = 2;
            F(temp_s1, s16, 2) = 1;
block_22:
            var_s0 = (char *)temp_s1 + 0x14;
            func_80213C70(var_s0, F(arg0, s32, 0x30), F(arg0, s32, 0x38));
            var_a1 = 0x42C80000;
            goto block_23;
        case 12:
            F(temp_s1, s16, 0) = 0;
            F(temp_s1, s16, 2) = 1;
            var_s0 = (char *)temp_s1 + 0x14;
            func_80213C70(var_s0, F(arg0, s32, 0x30), F(arg0, s32, 0x38));
            var_a1 = 0x41C80000;
            goto block_23;
        case 14:
            F(temp_s1, s16, 0) = 0;
            F(temp_s1, s16, 2) = 1;
            var_s0 = (char *)temp_s1 + 0x14;
            func_80213C70(var_s0, F(arg0, s32, 0x30), F(arg0, s32, 0x38));
            var_a1 = 0x42480000;
            goto block_23;
        case 16:
            F(temp_s1, s16, 0) = 0;
            F(temp_s1, s16, 2) = 1;
            goto block_22;
        case 1:
            var_v0 = 6;
block_13:
            F(temp_s1, s16, 0) = var_v0;
            F(temp_s1, s16, 2) = 0;
            goto block_14;
        case 3:
            var_v0 = 4;
            goto block_13;
        case 5:
            F(temp_s1, s16, 0) = 2;
            F(temp_s1, s16, 2) = 0;
            var_s0 = (char *)temp_s1 + 0x14;
            func_80213C70(var_s0, F(arg0, s32, 0x30), F(arg0, s32, 0x38));
            var_a1 = 0x41C80000;
            goto block_23;
        case 7:
            F(temp_s1, s16, 0) = 2;
            F(temp_s1, s16, 2) = 0;
            var_s0 = (char *)temp_s1 + 0x14;
            func_80213C70(var_s0, F(arg0, s32, 0x30), F(arg0, s32, 0x38));
            var_a1 = 0x42480000;
            goto block_23;
        case 9:
            F(temp_s1, s16, 0) = 2;
block_21:
            F(temp_s1, s16, 2) = 0;
            goto block_22;
        case 11:
            F(temp_s1, s16, 0) = 0;
            F(temp_s1, s16, 2) = 0;
            var_s0 = (char *)temp_s1 + 0x14;
            func_80213C70(var_s0, F(arg0, s32, 0x30), F(arg0, s32, 0x38));
            var_a1 = 0x41C80000;
            goto block_23;
        case 13:
            F(temp_s1, s16, 0) = 0;
            F(temp_s1, s16, 2) = 0;
            var_s0 = (char *)temp_s1 + 0x14;
            func_80213C70(var_s0, F(arg0, s32, 0x30), F(arg0, s32, 0x38));
            var_a1 = 0x42480000;
            goto block_23;
        case 15:
            F(temp_s1, s16, 0) = 0;
            goto block_21;
        default:
            F(arg0, s32, 0) = F(arg0, s32, 0) | 1;
            return 2;
        }
    } else {
        F(arg0, s32, 0) = F(arg0, s32, 0) | 1;
        return 2;
    }
    return 0;
}
