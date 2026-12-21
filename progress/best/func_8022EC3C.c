extern void Amemset(void *, s32, s32);
extern s32 func_80212A50(u8 *, void *, s32);
extern s32 func_80213594(void);
extern s32 sprintf(char *, char *, u32);
extern u32 D_80264625;
extern u8 D_80264636[];
extern u8 D_80264637;
extern u32 D_802BA30E;
extern char D_80272D3C[];
extern char D_80272D40[];

typedef struct {
    u8 b[16];
} Buf16;

typedef struct {
    u8 b[8];
} Buf8;

s32 func_8022EC3C(void) {
    u8 sp10[16];
    s32 temp_v0;
    s32 var_s1;
    u8 *var_s0;
    u8 *var_s2;
    u32 *var_s4;
    u8 *var_s3;
    u8 *var_s5;
    u8 *var_s6;

    temp_v0 = func_80213594();
    if (temp_v0 == 0) {
        var_s0 = (u8 *) &D_80264625;
        var_s2 = (u8 *) &D_80264625 - 5;
        var_s4 = (u32 *) ((u8 *) &D_802BA30E - 0xE);
        var_s6 = (u8 *) &D_802BA30E - 4;
        var_s5 = (u8 *) &D_802BA30E;
        var_s3 = (u8 *) &D_80264625 + 0x14;
        var_s1 = 0;
        do {
            Amemset(var_s0, 0x20, 0x10);
            Amemset(var_s1 + ((u8 *) &D_80264625 + 0x11), 0x20, 2);
            Amemset(var_s3, 0x20, 3);
            if (*var_s4 != 0) {
                *var_s2 = 7;
                func_80212A50(sp10, var_s5, 0x10);
                *(Buf16 *) var_s0 = *(Buf16 *) sp10;
                func_80212A50(sp10, var_s6, 4);
                if (sp10[0] != 0x20) {
                    D_80264636[var_s1] = 0x2E;
                    D_80264637 = sp10[0];
                }
                sprintf((char *) var_s3, D_80272D3C, *var_s4 >> 8);
                var_s0 += 0x20;
            } else {
                *var_s2 = 8;
                *(Buf8 *) var_s0 = *(Buf8 *) D_80272D40;
                var_s0 += 0x20;
            }
            var_s2 += 0x20;
            var_s4 += 0x20;
            var_s6 += 0x20;
            var_s5 += 0x20;
            var_s3 += 0x20;
            var_s1 += 0x20;
        } while ((s32) var_s2 < (s32) ((u8 *) &D_80264625 + 0x1FB));
    }
    return temp_v0;
}
