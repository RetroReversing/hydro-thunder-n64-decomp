typedef struct {
    u8 b[16];
} Blk16;

typedef struct {
    u32 w[4];
} Al16;

void func_80208018(u8 *arg0) {
    u8 sp[0x200];
    u8 *src;
    u8 *dst;
    u8 *end;

    src = arg0;
    dst = sp;
    end = arg0 + 0x200;
    if (((u32) src | (u32) dst) & 3) {
        do {
            *(Blk16 *) dst = *(Blk16 *) src;
            src += 0x10;
            dst += 0x10;
        } while (src != end);
    } else {
        do {
            *(Al16 *) dst = *(Al16 *) src;
            src += 0x10;
            dst += 0x10;
        } while (src != end);
    }

    src = arg0 + 0x200;
    dst = arg0;
    end = arg0 + 0x800;
    if (((u32) src | (u32) dst) & 3) {
        do {
            *(Blk16 *) dst = *(Blk16 *) src;
            src += 0x10;
            dst += 0x10;
        } while (src != end);
    } else {
        do {
            *(Al16 *) dst = *(Al16 *) src;
            src += 0x10;
            dst += 0x10;
        } while (src != end);
    }

    src = sp;
    dst = arg0 + 0x600;
    end = sp + 0x200;
    if (((u32) src | (u32) dst) & 3) {
        do {
            *(Blk16 *) dst = *(Blk16 *) src;
            src += 0x10;
            dst += 0x10;
        } while (src != end);
    } else {
        do {
            *(Al16 *) dst = *(Al16 *) src;
            src += 0x10;
            dst += 0x10;
        } while (src != end);
    }
}
