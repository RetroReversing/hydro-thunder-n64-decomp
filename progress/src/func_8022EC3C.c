extern void Amemset(u8 *, s32, s32);
extern s32 func_80213594(void);
extern void func_80212A50(u8 *, u8 *, u8);
extern s32 sprintf(s32, s32, ...);
extern char D_80272D3C[];
extern char D_80272D40[];

typedef struct {
    u32 size;
    u32 code;
    u16 company;
    char ext[4];
    char name[16];
} PakFile;

typedef struct {
    u8 type;
    u8 unk1[4];
    char name[16];
    u8 unk15;
    char ext[2];
    u8 unk18;
    char blocks[7];
} PakRow;

extern PakFile D_802BA300[];
extern PakRow D_80264620[];

s32 func_8022EC3C(void) {
    u8 buf[32];
    s32 status;
    s32 i;

    status = func_80213594();
    if (status == 0) {
        for (i = 0; i < 16; i++) {
            Amemset((u8 *) D_80264620[i].name, 0x20, 0x10);
            Amemset((u8 *) D_80264620[i].ext, 0x20, 2);
            Amemset((u8 *) D_80264620[i].blocks, 0x20, 3);
            if (D_802BA300[i].size != 0) {
                D_80264620[i].type = 7;
                func_80212A50(buf, (u8 *) D_802BA300[i].name, 0x10);
                memcpy(D_80264620[i].name, buf, 0x10);
                func_80212A50(buf, (u8 *) D_802BA300[i].ext, 4);
                if (buf[0] != 0x20) {
                    D_80264620[i].ext[0] = 0x2E;
                    D_80264620[i].ext[1] = buf[0];
                }
                sprintf((s32) D_80264620[i].blocks, (s32) D_80272D3C, D_802BA300[i].size >> 8);
            } else {
                D_80264620[i].type = 8;
                memcpy(D_80264620[i].name, D_80272D40, 6);
            }
        }
    }
    return status;
}
