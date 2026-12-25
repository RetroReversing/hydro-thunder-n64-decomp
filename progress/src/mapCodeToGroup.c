/* Maps an input code to its group code (4, 0xA-0xE or 0xC), returning 0x63 for anything not listed. */ s32 mapCodeToGroup(u32 code) {
    switch (code) {
    case 0x1:
    case 0x2:
    case 0x3:
    case 0x4:
        return 4;
    case 0xC:
    case 0x16:
        return 0xC;
    case 0xA:
    case 0x14:
        return 0xA;
    case 0xD:
    case 0x17:
        return 0xD;
    case 0xE:
    case 0x18:
        return 0xE;
    case 0x0:
    case 0xB:
    case 0x15:
        return 0xB;
    case 0x63:
    default:
        return 0x63;
    }
}
