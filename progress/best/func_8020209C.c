typedef struct { u8 b[4]; } __attribute__((packed)) Bytes4;

void func_8020209C(void *arg0, void *arg1) {
    u8 temp_a0;

    *(Bytes4 *)((u8 *)arg1 + 0) = *(Bytes4 *)((u8 *)arg0 + 0x10);
    *(Bytes4 *)((u8 *)arg1 + 4) = *(Bytes4 *)((u8 *)arg0 + 0x14);
    *((u8 *)arg1 + 8) = *((u8 *)arg0 + 0x18);
    *((u8 *)arg1 + 9) = *((u8 *)arg0 + 0x19);
    *((u8 *)arg1 + 0xA) = *((u8 *)arg0 + 0x1A);
    *((u8 *)arg1 + 0xB) = *(u16 *)((u8 *)arg0 + 4);
    *((u8 *)arg1 + 0xC) = *(u32 *)((u8 *)arg0 + 4) >> 8;
    *((u8 *)arg1 + 0xD) = *(u32 *)((u8 *)arg0 + 4);
    *((u8 *)arg1 + 0xE) = *(u32 *)((u8 *)arg0 + 0xC) >> 8;
    *((u8 *)arg1 + 0xF) = *(u32 *)((u8 *)arg0 + 0xC);
    *((u8 *)arg1 + 0x10) = *((u8 *)arg0 + 0);
    *((u8 *)arg1 + 0x11) = *(u16 *)((u8 *)arg0 + 0);
    *((u8 *)arg1 + 0x12) = *(u32 *)((u8 *)arg0 + 0) >> 8;
    temp_a0 = *((u8 *)arg1 + 0xE) & 0x3F;
    *((u8 *)arg1 + 0xE) = temp_a0;
    *((u8 *)arg1 + 0x13) = *((u8 *)arg0 + 0);
    if (*(s32 *)((u8 *)arg0 + 8) & 0x400) {
        *((u8 *)arg1 + 0xE) = temp_a0 | 0x80;
    }
    if (*(s32 *)((u8 *)arg0 + 8) & 0x40) {
        *((u8 *)arg1 + 0xE) = *((u8 *)arg1 + 0xE) | 0x40;
    }
}
