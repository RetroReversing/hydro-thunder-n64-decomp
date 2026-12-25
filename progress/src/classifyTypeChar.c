s32 classifyTypeChar(u8 arg0) {
    switch (arg0) {
    case 'T':
    case 'M':
    case 'm':
    case 't':
        return 1;
    default:
        return 0;
    }
}
