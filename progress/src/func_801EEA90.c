/* Writes the inverse of the row-major 3x3 matrix m into out (adjugate times the reciprocal of the determinant) and returns out. */
f32 *func_801EEA90(f32 *out, const f32 *m) {
    f32 t0, t1, t2, t3, t4, t5, t6, t7, t8;
    f32 det;
    f32 inv;

    det = m[0] * m[4] * m[8] - m[0] * m[7] * m[5] - m[1] * m[3] * m[8];
    det += m[1] * m[6] * m[5];
    det += m[2] * m[3] * m[7];
    det = det - m[2] * m[6] * m[4];
    inv = 1.0f / det;
    t0 = m[4] * m[8] - m[7] * m[5];
    out[0] = t0 * inv;
    t1 = -m[1] * m[8] + m[7] * m[2];
    out[1] = t1 * inv;
    t2 = m[1] * m[5] - m[4] * m[2];
    out[2] = t2 * inv;
    t3 = -m[3] * m[8] + m[6] * m[5];
    out[3] = t3 * inv;
    t4 = m[0] * m[8] - m[2] * m[6];
    out[4] = t4 * inv;
    t5 = -m[0] * m[5] + m[2] * m[3];
    out[5] = t5 * inv;
    t6 = m[3] * m[7] - m[6] * m[4];
    out[6] = t6 * inv;
    t7 = -m[0] * m[7] + m[1] * m[6];
    out[7] = t7 * inv;
    t8 = m[0] * m[4] - m[1] * m[3];
    out[8] = t8 * inv;
    return out;
}
