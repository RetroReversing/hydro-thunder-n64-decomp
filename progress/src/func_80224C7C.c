s32 charToGlyphIndex(s32);
void func_80225064(u8 *, s32, f32, f32, f32);
extern u8 *D_80288BD0[];
extern u32 objectPoolCapacity;
extern u32 objectPoolCount;

void func_80224C7C(u8 *str, s32 len, f32 x, f32 y, f32 spacing, f32 scale) {
    u32 i;
    u8 ch;

    if (objectPoolCount < objectPoolCapacity && len != 0) {
        i = 0;
        do {
            ch = str[i];
            if (ch == ' ') {
                x += spacing;
            } else {
                func_80225064(D_80288BD0[charToGlyphIndex(ch)], objectPoolCount, x, y, scale);
                objectPoolCount++;
                if (ch == '.' || ch == ':' || str[i + 1] == '.' || str[i + 1] == ':') {
                    x += spacing * 0.7f;
                } else {
                    x += spacing;
                }
            }
            i++;
        } while (objectPoolCount < objectPoolCapacity && i < len);
    }
}
