extern f32 gSineTable[];

#define SIN(a) gSineTable[((a) >> 4) & 0xFFF]
#define COS(a) gSineTable[(((a) + 0x4000) >> 4) & 0xFFF]

typedef struct {
    u8 pad[0xC];
    f32 m[3][3];
} AngleMatrix;

void *setMatrixFromAngles(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    AngleMatrix *obj = arg0;
    f32 sx, sy, sz, cx, cy, cz, sysz, sycz;

    sy = SIN(arg2);
    sz = SIN(arg3);
    sysz = sy * sz;
    cz = COS(arg3);
    sycz = sy * cz;
    cx = COS(arg1);
    cy = COS(arg2);
    sx = SIN(arg1);
    obj->m[0][0] = cx * cz + sysz * sx;
    obj->m[0][1] = cy * sz;
    obj->m[0][2] = sysz * cx - sx * cz;
    obj->m[1][0] = sycz * sx - cx * sz;
    obj->m[1][1] = cy * cz;
    obj->m[1][2] = sycz * cx + sx * sz;
    obj->m[2][0] = sx * cy;
    obj->m[2][1] = -sy;
    obj->m[2][2] = cx * cy;
    return obj;
}
