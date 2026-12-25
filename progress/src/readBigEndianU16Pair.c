/* Reads two big-endian u16 values from the data pointer at header+4: the first into *first, the second into *second. */ void readBigEndianU16Pair(u8 *header, s32 *first, s32 *second) {
    u8 *data;

    data = *(u8 **)(header + 4);
    *first = (data[0] << 8) | data[1];
    data += 2;
    *second = (data[0] << 8) | data[1];
}
