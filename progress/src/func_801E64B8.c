typedef struct {
    s32 width;
    s32 height;
    f32 scale;
} CourseMapInfo;

extern CourseMapInfo D_80259BC8[];
extern u8 *gWorkHeapStart;
extern s32 gCourseIndex;
void Amemset(u8 *dst, s32 value, s32 size);

void func_801E64B8(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    f32 scale;
    s32 x;
    s32 y;
    u8 *src = arg1;
    u8 *dst = arg0;
    u8 *buf;
    u8 *row;
    s32 i;
    s32 pos;
    s16 value;

    scale = D_80259BC8[gCourseIndex].scale;
    x = (s32) (arg2 * scale);
    y = (s32) (arg3 * scale);
    buf = gWorkHeapStart;
    x -= 0x20;
    y -= 0x20;
    if (x < 0 || x >= D_80259BC8[gCourseIndex].width - 0x40 || y < 0 || y >= D_80259BC8[gCourseIndex].height - 0x40) {
        return;
    }
    {
        for (i = 0; i < y; i++) {
            while (*src++ != 0) {
                src++;
            }
        }
        for (i = 0; i < 0x40; i++) {
            u8 count;

            pos = 0;

            while ((count = *src++) != 0) {
                s32 start;
                s32 end;

                value = *src; src++;
                start = pos;
                pos = count + pos;
                end = pos;
                if (pos >= x && start < x + 0x40) {
                    if (x > start) start = x;
                    if (pos >= x + 0x40) end = x + 0x40;
                    Amemset(buf + i * 0x40 + start - x, value & 0xFF, end - start);
                }
            }
        }
        row = buf;
        for (i = 0; i < 0x40; i++) {
            for (pos = 0; pos < 0x20; pos++) {
                 value = (row[0] << 4) | row[1]; *dst = value; dst++; row += 2;
            }
        }
    }
}
