f32 *func_8020116C(f32 *mtx, const f32 *quat) {
    f32 xy;
    f32 w2;
    f32 xx;
    f32 yz;
    f32 z2;
    f32 wx;
    f32 wz;
    f32 wy;
    f32 y2;
    f32 zz;
    f32 yy;
    f32 x2;
    f32 xz;

    y2 = quat[1] + quat[1];
    yy = y2 * quat[1];
    w2 = quat[3] + quat[3];
    wx = w2 * quat[0];
    z2 = quat[2] + quat[2];
    zz = z2 * quat[2];
    x2 = quat[0] + quat[0];
    wy = w2 * quat[1];
    wz = w2 * quat[2];
    xx = x2 * quat[0];
    xy = x2 * quat[1];
    xz = x2 * quat[2];
    yz = y2 * quat[2];
    mtx[0] = 1.0f - yy - zz;
    mtx[3] = xy - wz;
    mtx[6] = xz + wy;
    mtx[1] = xy + wz;
    mtx[4] = 1.0f - xx - zz;
    mtx[7] = yz - wx;
    mtx[8] = 1.0f - yy - xx;
    mtx[2] = xz - wy;
    mtx[5] = yz + wx;
    return mtx;
}
